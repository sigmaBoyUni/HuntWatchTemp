#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngineInternal {
	namespace Input {
		class NativeUpdateCallback : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngineInternal.Input", "NativeUpdateCallback", BNM::Image("UnityEngine.InputModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(int updateType, void* /*POINTER*/ buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateType, buffer);
			}
			
		};
	}
}
