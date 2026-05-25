// CeasaForms.h : main header file for the CeasaForms application
//
#pragma once

#ifndef __AFXWIN_H__
#error "include 'pch.h' before including this file for PCH"
#endif
#include "MyDocTemplate.h"
#include "resource.h" // main symbols

// CCeasaFormsApp:
// See CeasaForms.cpp for the implementation of this class
//

class CCeasaFormsApp : public CWinApp {
   public:
	CCeasaFormsApp() noexcept;

	// Overrides
   public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	BOOL showCalculaSomas();
	void CCeasaFormsApp::SwitchToTemplate(CMyDocTemplate* pNewTemplate);

	// Implementation
	afx_msg void OnAppAbout();

	public:
		CMyDocTemplate *pDocTemplate=nullptr;
		CMyDocTemplate *pDocCalculaSomas=nullptr;
		CMyDocTemplate* m_pActiveTemplate = nullptr;
	DECLARE_MESSAGE_MAP()
};

extern CCeasaFormsApp theApp;
