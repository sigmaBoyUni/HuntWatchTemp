#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WindowFunction : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WindowFunction", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(int id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
		}
		
	};
}
