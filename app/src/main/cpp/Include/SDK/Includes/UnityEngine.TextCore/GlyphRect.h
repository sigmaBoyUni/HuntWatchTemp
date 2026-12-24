#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		struct GlyphRect
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.TextCore", "GlyphRect", BNM::Image("UnityEngine.TextCoreFontEngineModule.dll"));
			}
			
			int m_X;
			int m_Y;
			int m_Width;
			int m_Height;
			static UnityEngine::TextCore::GlyphRect* s_ZeroGlyphRect;
			
			
		};
	}
}
