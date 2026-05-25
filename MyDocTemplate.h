// MyDocTemplate.h
#pragma once
#include <afxwin.h>

class CMyDocTemplate : public CSingleDocTemplate
{
public:
    CMyDocTemplate(UINT nIDResource,
                   CRuntimeClass* pDocClass,
                   CRuntimeClass* pFrameClass,
                   CRuntimeClass* pViewClass)
        : CSingleDocTemplate(nIDResource, pDocClass, pFrameClass, pViewClass)
    {}

    // m_pViewClass is protected in CDocTemplate, accessible here directly
    CRuntimeClass* GetViewClass() const { return m_pViewClass; }
};
