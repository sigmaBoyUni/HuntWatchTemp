#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class RuntimeLicenseContext : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "RuntimeLicenseContext", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Diagnostics.TraceSwitch */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_runtimeLicenseContextSwitch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_runtimeLicenseContextSwitch");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Diagnostics.TraceSwitch */
				static void set_s_runtimeLicenseContextSwitch(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_runtimeLicenseContextSwitch");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T savedLicenseKeys() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("savedLicenseKeys");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				void set_savedLicenseKeys(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("savedLicenseKeys");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetLocalPath(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalPath", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetSavedLicenseKey(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* resourceAssembly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSavedLicenseKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, resourceAssembly);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CaseInsensitiveManifestResourceStreamLookup(BNM::IL2CPP::Il2CppObject* satellite, BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CaseInsensitiveManifestResourceStreamLookup", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](satellite, name);
				}
				
			};
		}
	}
}
