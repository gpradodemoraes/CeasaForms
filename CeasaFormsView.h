// CeasaFormsView.h : interface of the CCeasaFormsView class
//

#pragma once

class CCeasaFormsView : public CFormView {
   protected: // create from serialization only
	CCeasaFormsView() noexcept;
	DECLARE_DYNCREATE(CCeasaFormsView)

   public:
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_CEASAFORMS_FORM };
#endif

	// Attributes
   public:
	CCeasaFormsDoc *GetDocument() const;

	// Operations
   public:
	// Overrides
   public:
	virtual BOOL PreCreateWindow(CREATESTRUCT &cs);

   protected:
	virtual void DoDataExchange(CDataExchange *pDX); // DDX/DDV support
	virtual void OnInitialUpdate();					 // called first time after construct
	virtual BOOL OnPreparePrinting(CPrintInfo *pInfo);
	virtual void OnBeginPrinting(CDC *pDC, CPrintInfo *pInfo);
	virtual void OnEndPrinting(CDC *pDC, CPrintInfo *pInfo);
	virtual void OnPrint(CDC *pDC, CPrintInfo *pInfo);

	// Implementation
   public:
	virtual ~CCeasaFormsView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext &dc) const;
#endif

   protected:
	// Generated message map functions
   protected:
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG // debug version in CeasaFormsView.cpp
inline CCeasaFormsDoc *CCeasaFormsView::GetDocument() const { return reinterpret_cast<CCeasaFormsDoc *>(m_pDocument); }
#endif
