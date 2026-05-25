// CalculaSomasView.cpp : implementation of the CCalculaSomasView class
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS can be defined in an ATL project implementing preview, thumbnail
// and search filter handlers and allows sharing of document code with that project.
#include "CalculaSomasView.h"
#include "resource.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

// CCalculaSomasView

IMPLEMENT_DYNCREATE(CCalculaSomasView, CFormView)

BEGIN_MESSAGE_MAP(CCalculaSomasView, CFormView)
END_MESSAGE_MAP()

// CCalculaSomasView construction/destruction

CCalculaSomasView::CCalculaSomasView() noexcept : CFormView(IDD_CALCULASOMAS_FORM) {
	// TODO: add construction code here
}

CCalculaSomasView::~CCalculaSomasView() {}

void CCalculaSomasView::DoDataExchange(CDataExchange *pDX) { CFormView::DoDataExchange(pDX); }

BOOL CCalculaSomasView::PreCreateWindow(CREATESTRUCT &cs) {
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFormView::PreCreateWindow(cs);
}

void CCalculaSomasView::OnInitialUpdate() {
	CFormView::OnInitialUpdate();
	GetParentFrame()->RecalcLayout();
	ResizeParentToFit();
}

// CCalculaSomasView diagnostics

#ifdef _DEBUG
void CCalculaSomasView::AssertValid() const { CFormView::AssertValid(); }

void CCalculaSomasView::Dump(CDumpContext &dc) const { CFormView::Dump(dc); }

//CCalculaSomasDoc *CCalculaSomasView::GetDocument() const // non-debug version is inline
//{
//	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCalculaSomasDoc)));
//	return (CCalculaSomasDoc *)m_pDocument;
//}
#endif //_DEBUG

// CCalculaSomasView message handlers
