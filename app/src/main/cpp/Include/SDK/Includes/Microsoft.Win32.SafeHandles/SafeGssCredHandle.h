#pragma once
#include <BNMIncludes.hpp>

namespace Microsoft {
	namespace Win32 {
		namespace SafeHandles {
			class SafeGssCredHandle : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Microsoft.Win32.SafeHandles", "SafeGssCredHandle", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeGssCredHandle */
				template <typename T = Microsoft::Win32::SafeHandles::SafeGssCredHandle*> static T Create(BNM::Structures::Mono::String* username, BNM::Structures::Mono::String* password, bool isNtlmOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
					return __bnm__method__(username, password, isNtlmOnly);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInvalid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInvalid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReleaseHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
