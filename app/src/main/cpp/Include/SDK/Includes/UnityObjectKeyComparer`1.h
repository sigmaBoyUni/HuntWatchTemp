#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UnityObjectKeyComparer$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UnityObjectKeyComparer`1", BNM::Image("Sirenix.Serialization.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(void* x, void* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		
	};
}
