#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IDebugObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IDebugObject", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroyDebugObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroyDebugObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
