#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class RuntimeInformation

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "RuntimeInformation", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.InteropServices.Architecture */
				template <typename T = int> static T _osArchitecture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_osArchitecture");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.Architecture */
				static void set__osArchitecture(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_osArchitecture");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.InteropServices.Architecture */
				template <typename T = int> static T _processArchitecture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_processArchitecture");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.Architecture */
				static void set__processArchitecture(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_processArchitecture");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.InteropServices.OSPlatform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _osPlatform() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_osPlatform");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.InteropServices.OSPlatform */
				static void set__osPlatform(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_osPlatform");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetRuntimeArchitecture() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Runtime.InteropServices::RuntimeInformation::GetRuntimeArchitecture");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetOSName() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Runtime.InteropServices::RuntimeInformation::GetOSName");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsOSPlatform(BNM::IL2CPP::Il2CppObject* osPlatform) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOSPlatform", 1);
					return __bnm__method__(osPlatform);
				}
				
			};
		}
	}
}
