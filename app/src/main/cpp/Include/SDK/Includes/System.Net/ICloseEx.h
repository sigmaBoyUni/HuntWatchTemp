#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ICloseEx
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ICloseEx", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloseEx(int closeState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseEx", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](closeState);
			}
			
		};
	}
}
