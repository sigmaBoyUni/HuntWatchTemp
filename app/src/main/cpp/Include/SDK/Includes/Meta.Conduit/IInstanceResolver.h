#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class IInstanceResolver
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "IInstanceResolver", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T GetObjectsOfType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectsOfType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			
		};
	}
}
