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
    {
        m_pViewClass = pViewClass; // cache it
    }

    CRuntimeClass* GetViewClass() const { return m_pViewClass; }

private:
    CRuntimeClass* m_pViewClass = nullptr;
};