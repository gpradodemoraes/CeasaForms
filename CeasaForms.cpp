// CeasaForms.cpp : Defines the class behaviors for the application.
//

#include "pch.h"
#include "framework.h"
#include "afxwinappex.h"
#include "afxdialogex.h"
#include "CeasaForms.h"
#include "MainFrm.h"

#include "CeasaFormsDoc.h"
#include "CeasaFormsView.h"

#include "CalculaSomasDoc.h"
#include "CalculaSomasView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

// CCeasaFormsApp

BEGIN_MESSAGE_MAP(CCeasaFormsApp, CWinApp)
ON_COMMAND(ID_APP_ABOUT, &CCeasaFormsApp::OnAppAbout)
// Standard file based document commands
ON_COMMAND(ID_FILE_NEW, &CWinApp::OnFileNew)
ON_COMMAND(ID_FILE_OPEN, &CWinApp::OnFileOpen)
END_MESSAGE_MAP()

// MyDocManager.h
#pragma once
#include <afxwin.h>

class CMyDocManager : public CDocManager
{
public:
    void RemoveAllTemplates()
    {
        m_templateList.RemoveAll();  // m_templateList lives here in CDocManager
    }
};

// CCeasaFormsApp construction

CCeasaFormsApp::CCeasaFormsApp() noexcept {
	// support Restart Manager
	m_dwRestartManagerSupportFlags = AFX_RESTART_MANAGER_SUPPORT_ALL_ASPECTS;
#ifdef _MANAGED
	// If the application is built using Common Language Runtime support (/clr):
	//     1) This additional setting is needed for Restart Manager support to work properly.
	//     2) In your project, you must add a reference to System.Windows.Forms in order to build.
	System::Windows::Forms::Application::SetUnhandledExceptionMode(
		System::Windows::Forms::UnhandledExceptionMode::ThrowException);
#endif

	// TODO: replace application ID string below with unique ID string; recommended
	// format for string is CompanyName.ProductName.SubProduct.VersionInformation
	SetAppID(_T("CeasaForms.AppID.NoVersion"));

	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

// The one and only CCeasaFormsApp object

CCeasaFormsApp theApp;

// CCeasaFormsApp initialization

BOOL CCeasaFormsApp::InitInstance() {
	// InitCommonControlsEx() is required on Windows XP if an application
	// manifest specifies use of ComCtl32.dll version 6 or later to enable
	// visual styles.  Otherwise, any window creation will fail.
	INITCOMMONCONTROLSEX InitCtrls;
	InitCtrls.dwSize = sizeof(InitCtrls);
	// Set this to include all the common control classes you want to use
	// in your application.
	InitCtrls.dwICC = ICC_WIN95_CLASSES;
	InitCommonControlsEx(&InitCtrls);

	CWinApp::InitInstance();

	// Initialize OLE libraries
	if (!AfxOleInit()) {
		AfxMessageBox(IDP_OLE_INIT_FAILED);
		return FALSE;
	}

	AfxEnableControlContainer();

	EnableTaskbarInteraction(FALSE);

	// AfxInitRichEdit2() is required to use RichEdit control
	// AfxInitRichEdit2();

	// Standard initialization
	// If you are not using these features and wish to reduce the size
	// of your final executable, you should remove from the following
	// the specific initialization routines you do not need
	// Change the registry key under which our settings are stored
	// TODO: You should modify this string to be something appropriate
	// such as the name of your company or organization
	SetRegistryKey(_T("Local AppWizard-Generated Applications"));
	LoadStdProfileSettings(4); // Load standard INI file options (including MRU)

	// Register the application's document templates.  Document templates
	//  serve as the connection between documents, frame windows and views
	pDocTemplate =
		static_cast<CMyDocTemplate *>(
		new CSingleDocTemplate(IDR_MAINFRAME, RUNTIME_CLASS(CCeasaFormsDoc),
										  RUNTIME_CLASS(CMainFrame), // main SDI frame window
										  RUNTIME_CLASS(CCeasaFormsView)));

	pDocCalculaSomas = static_cast<CMyDocTemplate *>(new CSingleDocTemplate(IDR_MAINFRAME, RUNTIME_CLASS(CCalculaSomasDoc),
										  RUNTIME_CLASS(CMainFrame), // main SDI frame window
										  RUNTIME_CLASS(CCalculaSomasView)));

	if (!pDocTemplate) return FALSE;
	AddDocTemplate(pDocTemplate);

	//	if (!pDocCalculaSomas) return FALSE;
	//AddDocTemplate(pDocCalculaSomas);

	// Parse command line for standard shell commands, DDE, file open
	CCommandLineInfo cmdInfo;
	ParseCommandLine(cmdInfo);

	// Dispatch commands specified on the command line.  Will return FALSE if
	// app was launched with /RegServer, /Register, /Unregserver or /Unregister.
	if (!ProcessShellCommand(cmdInfo)) return FALSE;

	int screenW = GetSystemMetrics(SM_CXSCREEN);
	int screenH = GetSystemMetrics(SM_CYSCREEN);

	int windowWidth = static_cast<int>(screenW / 1.5);
	int windowHeight = static_cast<int>(screenH / 1.5);

	int x = (screenW - windowWidth) / 2;
	int y = (screenH - windowHeight) / 2;

	m_pMainWnd->SetWindowPos(nullptr, x, y, windowWidth, windowHeight, SWP_NOZORDER);

	HICON hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
	// m_pMainWnd->m_hAccel = ::LoadAccelerators(AfxGetInstanceHandle(), MAKEINTRESOURCE(IDR_MAINFRAME));

	m_pMainWnd->SetIcon(hIcon, TRUE);
	// The one and only window has been initialized, so show and update it
	m_pMainWnd->ShowWindow(SW_SHOW);
	m_pMainWnd->UpdateWindow();
	return TRUE;
}

int CCeasaFormsApp::ExitInstance() {
	// TODO: handle additional resources you may have added
	AfxOleTerm(FALSE);

	return CWinApp::ExitInstance();
}
void CCeasaFormsApp::SwitchToTemplate(CMyDocTemplate* pNewTemplate)
{
    if (pNewTemplate == m_pActiveTemplate) return;

    // --- Validate frame ---
    CFrameWnd* pFrame = (CFrameWnd*)m_pMainWnd;
    ASSERT(pFrame);
    ASSERT(IsWindow(pFrame->m_hWnd));

    // --- Validate document ---
    CDocument* pDoc = pFrame->GetActiveDocument();
    ASSERT(pDoc);

    // --- Validate view class ---
    CRuntimeClass* pViewClass = pNewTemplate->GetViewClass();
    ASSERT(pViewClass);

    // --- Dump values to debug output so we can see what's null ---
    TRACE("pFrame      = %p\n", pFrame);
    TRACE("pDoc        = %p\n", pDoc);
    TRACE("pViewClass  = %p\n", pViewClass);
    TRACE("pNewTemplate= %p\n", pNewTemplate);

    // Clear doc
    pDoc->DeleteContents();
    pDoc->SetModifiedFlag(FALSE);

    // Swap template list
    ((CMyDocManager*)m_pDocManager)->RemoveAllTemplates();
    AddDocTemplate(pNewTemplate);
    m_pActiveTemplate = pNewTemplate;

    // Build context
    CCreateContext ctx    = {};
    ctx.m_pNewViewClass   = pViewClass;
    ctx.m_pCurrentDoc     = pDoc;
    ctx.m_pNewDocTemplate = pNewTemplate;

    CView* pOldView = pFrame->GetActiveView();
    ASSERT(pOldView);
    TRACE("pOldView    = %p\n", pOldView);

    // Create new view
    CView* pNewView = (CView*)pFrame->CreateView(&ctx, AFX_IDW_PANE_FIRST + 1);
    if (!pNewView)
    {
        TRACE("CreateView returned null!\n");
        return;
    }

    pFrame->SetActiveView(pNewView);
    pFrame->RecalcLayout();
    pOldView->DestroyWindow();
    pNewView->SetDlgCtrlID(AFX_IDW_PANE_FIRST);
    pFrame->RecalcLayout();
}

// CCeasaFormsApp message handlers

// CAboutDlg dialog used for App About

class CAboutDlg : public CDialogEx {
   public:
	CAboutDlg() noexcept;

// Dialog Data
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_ABOUTBOX };
#endif

   protected:
	virtual void DoDataExchange(CDataExchange *pDX); // DDX/DDV support

	// Implementation
   protected:
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() noexcept : CDialogEx(IDD_ABOUTBOX) {}

void CAboutDlg::DoDataExchange(CDataExchange *pDX) { CDialogEx::DoDataExchange(pDX); }

BEGIN_MESSAGE_MAP(CAboutDlg, CDialogEx)
END_MESSAGE_MAP()

// App command to run the dialog
void CCeasaFormsApp::OnAppAbout() {
	CAboutDlg aboutDlg;
	aboutDlg.DoModal();
}

// CCeasaFormsApp message handlers
