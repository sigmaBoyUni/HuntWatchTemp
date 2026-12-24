#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class UnityEventFormatter$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "UnityEventFormatter`1", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: T */
			template <typename T = void*> T GetUninitializedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUninitializedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
