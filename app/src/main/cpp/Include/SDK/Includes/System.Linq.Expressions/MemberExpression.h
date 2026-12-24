#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		namespace Expressions {
			class MemberExpression : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Linq.Expressions", "MemberExpression", BNM::Image("System.Core.dll"));
				}
				
				
				/* @brief Orig Type: System.Reflection.MemberInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Member() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Member", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.MemberInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMember() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMember", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
