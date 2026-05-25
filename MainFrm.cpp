// MainFrm.cpp : implementation of the CMainFrame class
//

#include "pch.h"
#include "framework.h"
#include "CeasaForms.h"

#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

// CMainFrame

IMPLEMENT_DYNCREATE(CMainFrame, CFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
ON_WM_CREATE()
ON_WM_SETFOCUS()
ON_COMMAND(ID_CALCULAR_SOMAS, &CMainFrame::OnCalcularSomas)
ON_COMMAND(ID_SHOW_HELP, &CMainFrame::OnShowHelp)
END_MESSAGE_MAP()

static UINT indicators[] = {
	ID_SEPARATOR, // status line indicator
	ID_INDICATOR_CAPS,
	ID_INDICATOR_NUM,
	ID_INDICATOR_SCRL,
};

// CMainFrame construction/destruction

CMainFrame::CMainFrame() noexcept {
	// TODO: add member initialization code here
}

void CMainFrame::OnCalcularSomas() {
//	MessageBoxW(_T("Entre aqui com os números!"), _T("Calcular Somas áéíóú"), MB_OK);

	//static_cast<CCeasaFormsApp *>(AfxGetApp())->showCalculaSomas();
	static_cast<CCeasaFormsApp *>(AfxGetApp())->SwitchToTemplate(static_cast<CCeasaFormsApp *>(AfxGetApp())->pDocCalculaSomas);
	
}

void CMainFrame::OnShowHelp() {
	MessageBoxW(_T("Mostrar HELP! óú"), _T("HELP áéí"), MB_OK);

	// m_wndView.drawHelp();
}

CMainFrame::~CMainFrame() {}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct) {
	if (CFrameWnd::OnCreate(lpCreateStruct) == -1) return -1;

	if (!m_wndStatusBar.Create(this)) {
		TRACE0("Failed to create status bar\n");
		return -1; // fail to create
	}
	m_wndStatusBar.SetIndicators(indicators, sizeof(indicators) / sizeof(UINT));

	return 0;
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT &cs) {
	if (!CFrameWnd::PreCreateWindow(cs)) return FALSE;
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	cs.style =
		WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | FWS_ADDTOTITLE | WS_THICKFRAME | WS_MINIMIZEBOX | WS_MAXIMIZEBOX;

	cs.dwExStyle &= ~WS_EX_CLIENTEDGE;
	cs.lpszClass = AfxRegisterWndClass(0);
	return TRUE;
}

// CMainFrame diagnostics

#ifdef _DEBUG
void CMainFrame::AssertValid() const { CFrameWnd::AssertValid(); }

void CMainFrame::Dump(CDumpContext &dc) const { CFrameWnd::Dump(dc); }
#endif //_DEBUG

// CMainFrame message handlers
