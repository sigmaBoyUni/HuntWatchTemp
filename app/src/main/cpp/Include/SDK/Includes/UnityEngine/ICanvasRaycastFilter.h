#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ICanvasRaycastFilter
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ICanvasRaycastFilter", BNM::Image("UnityEngine.UIModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsRaycastLocationValid(BNM::Structures::Unity::Vector2 sp, BNM::IL2CPP::Il2CppObject* eventCamera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRaycastLocationValid", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sp, eventCamera);
		}
		
	};
}
