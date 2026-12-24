#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace VoiceSDK {
		namespace Utilities {
			class MicPermissionsManager

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.VoiceSDK.Utilities", "MicPermissionsManager", BNM::Image("VoiceSDK.Runtime.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HasMicPermission() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasMicPermission", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RequestMicPermission(void* /*GENERICTYPE*/ permissionGrantedCallback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestMicPermission", 1);
					return __bnm__method__(permissionGrantedCallback);
				}
				
			};
		}
	}
}
