#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Permissions {
			class SecurityAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Permissions", "SecurityAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Permissions.SecurityAction */
				template <typename T = int> T m_Action() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Action");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Permissions.SecurityAction */
				void set_m_Action(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Action");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_Unrestricted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Unrestricted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_Unrestricted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Unrestricted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.IPermission */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreatePermission() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePermission", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Unrestricted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Unrestricted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Action(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Action", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
