#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class IRemotingTypeInfo
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "IRemotingTypeInfo", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_TypeName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CanCastTo(BNM::MonoType* fromType, BNM::IL2CPP::Il2CppObject* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanCastTo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromType, o);
				}
				
			};
		}
	}
}
