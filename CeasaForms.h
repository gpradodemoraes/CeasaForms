
// CeasaForms.h : main header file for the CeasaForms application
//
#pragma once

#ifndef __AFXWIN_H__
	#error "include 'pch.h' before including this file for PCH"
#endif

#include "resource.h"       // main symbols


// CCeasaFormsApp:
// See CeasaForms.cpp for the implementation of this class
//

class CCeasaFormsApp : public CWinApp
{
public:
	CCeasaFormsApp() noexcept;


// Overrides
public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();

// Implementation
	afx_msg void OnAppAbout();
	DECLARE_MESSAGE_MAP()
};

extern CCeasaFormsApp theApp;
