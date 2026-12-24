#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Security {
			class SafeDeleteNegoContext : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Security", "SafeDeleteNegoContext", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeGssNameHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _targetName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Microsoft.Win32.SafeHandles.SafeGssNameHandle */
				void set__targetName(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_targetName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeGssContextHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _context() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_context");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Microsoft.Win32.SafeHandles.SafeGssContextHandle */
				void set__context(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_context");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isNtlmUsed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isNtlmUsed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isNtlmUsed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isNtlmUsed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeGssNameHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TargetName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsNtlmUsed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNtlmUsed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeGssContextHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_GssContext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GssContext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetGssContext(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGssContext", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetAuthenticationPackage(bool isNtlmUsed) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAuthenticationPackage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isNtlmUsed);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				
			};
		}
	}
}
