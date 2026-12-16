#ifndef IENGINEGSX_H
#define IENGINEGSX_H
#ifdef _WIN32
#pragma once
#endif

#include "interface.h"

typedef struct video_s video_t;

class IEngineGSX : public IBaseInterface
{
public:
	// Returns current MP3 trackname
	virtual const char* GetCurrentTrack( void ) = 0;

	// Prints a colored, printf-style message to VGUI2 game console
	virtual void ConsoleColorPrintf( int r, int g, int b, const char* fmt, ... ) = 0;

	// gEngfuncs.pfnDrawSetTextColor, but with an alpha component
	// NOTE: All arguments are in [0...1] range
	virtual void DrawSetTextColor( float r, float g, float b, float a ) = 0;

	// Draws a studio model for UI previews
	virtual bool DrawStudioPreview( const char* pszModelName, int x, int y, int wide, int tall, float flYaw, int iTopColor, int iBottomColor ) = 0;

	// Game-relative filename. Color key uses the first frame's top left pixel
	virtual video_t* LoadVideo( const char* pszFileName, bool bLoadAudio, bool bColorKey = false ) = 0;
	virtual bool GetVideoInfo( video_t* pVideo, int& wide, int& tall, float& duration ) = 0;

	// Returns false at end of stream or error
	virtual bool DrawVideo( video_t* pVideo, int x, int y, int wide, int tall ) = 0;
	virtual void RewindVideo( video_t* pVideo ) = 0;
	virtual void FreeVideo( video_t* pVideo ) = 0;
};

#define ENGINE_GSXAPI_INTERFACE_VERSION "GSXEngine001"

#endif // IENGINEGSX_H
