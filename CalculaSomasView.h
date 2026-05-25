// CalculaSomasView.h : interface of the CCalculaSomasView class
//

#pragma once

class CCalculaSomasView : public CFormView {
   protected: // create from serialization only
	CCalculaSomasView() noexcept;
	DECLARE_DYNCREATE(CCalculaSomasView)

   public:
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_CALCULASOMAS_FORM };
#endif

	// Operations
   public:
	// Overrides
   public:
	virtual BOOL PreCreateWindow(CREATESTRUCT &cs);

   protected:
	virtual void DoDataExchange(CDataExchange *pDX); // DDX/DDV support
	virtual void OnInitialUpdate();					 // called first time after construct

	// Implementation
   public:
	virtual ~CCalculaSomasView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext &dc) const;
#endif

   protected:
	// Generated message map functions
   protected:
	DECLARE_MESSAGE_MAP()
};

// #ifndef _DEBUG // debug version in CalculaSomasView.cpp
// inline CCalculaSomasDoc *CCalculaSomasView::GetDocument() const { return reinterpret_cast<CCalculaSomasDoc *>(m_pDocument); }
// #endif
