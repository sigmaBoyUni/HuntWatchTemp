#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace U2D {
		class SpriteAtlas : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.U2D", "SpriteAtlas", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanBindTo(BNM::IL2CPP::Il2CppObject* sprite) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.U2D::SpriteAtlas::CanBindTo");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, sprite);
			}
			
		};
	}
}
