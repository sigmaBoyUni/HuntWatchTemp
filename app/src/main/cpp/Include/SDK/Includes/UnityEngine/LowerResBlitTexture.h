#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class LowerResBlitTexture : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "LowerResBlitTexture", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LowerResBlitTextureDontStripMe() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LowerResBlitTextureDontStripMe", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
