#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		class IFunctionPointer
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "IFunctionPointer", BNM::Image("Unity.Burst.dll"));
			}
			
			
			/* @brief Orig Type: Unity.Burst.IFunctionPointer */
			template <typename T = Unity::Burst::IFunctionPointer*> T FromIntPtr(BNM::Types::nuint ptr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromIntPtr", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ptr);
			}
			
		};
	}
}
