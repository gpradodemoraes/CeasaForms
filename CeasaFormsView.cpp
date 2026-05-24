
// CeasaFormsView.cpp : implementation of the CCeasaFormsView class
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS can be defined in an ATL project implementing preview, thumbnail
// and search filter handlers and allows sharing of document code with that project.
#ifndef SHARED_HANDLERS
#include "CeasaForms.h"
#endif

#include "CeasaFormsDoc.h"
#include "CeasaFormsView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// CCeasaFormsView

IMPLEMENT_DYNCREATE(CCeasaFormsView, CFormView)

BEGIN_MESSAGE_MAP(CCeasaFormsView, CFormView)
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, &CFormView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, &CFormView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, &CFormView::OnFilePrintPreview)
END_MESSAGE_MAP()

// CCeasaFormsView construction/destruction

CCeasaFormsView::CCeasaFormsView() noexcept
	: CFormView(IDD_CEASAFORMS_FORM)
{
	// TODO: add construction code here

}

CCeasaFormsView::~CCeasaFormsView()
{
}

void CCeasaFormsView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
}

BOOL CCeasaFormsView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFormView::PreCreateWindow(cs);
}

void CCeasaFormsView::OnInitialUpdate()
{
	CFormView::OnInitialUpdate();
	GetParentFrame()->RecalcLayout();
	ResizeParentToFit();

}


// CCeasaFormsView printing

BOOL CCeasaFormsView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CCeasaFormsView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CCeasaFormsView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

void CCeasaFormsView::OnPrint(CDC* pDC, CPrintInfo* /*pInfo*/)
{
	// TODO: add customized printing code here
}


// CCeasaFormsView diagnostics

#ifdef _DEBUG
void CCeasaFormsView::AssertValid() const
{
	CFormView::AssertValid();
}

void CCeasaFormsView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}

CCeasaFormsDoc* CCeasaFormsView::GetDocument() const // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCeasaFormsDoc)));
	return (CCeasaFormsDoc*)m_pDocument;
}
#endif //_DEBUG


// CCeasaFormsView message handlers
