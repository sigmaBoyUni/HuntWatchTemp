#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Application

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Application", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AppDownloadResult> */
			template <typename T = void* /*GENERICTYPE*/> static T CancelAppDownload() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAppDownload", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AppDownloadProgressResult> */
			template <typename T = void* /*GENERICTYPE*/> static T CheckAppDownloadProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAppDownloadProgress", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.ApplicationVersion> */
			template <typename T = void* /*GENERICTYPE*/> static T GetVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVersion", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AppDownloadResult> */
			template <typename T = void* /*GENERICTYPE*/> static T InstallAppUpdateAndRelaunch(BNM::IL2CPP::Il2CppObject* deeplink_options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstallAppUpdateAndRelaunch", 1);
				return __bnm__method__(deeplink_options);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T LaunchOtherApp(BNM::Types::ulong appID, BNM::IL2CPP::Il2CppObject* deeplink_options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LaunchOtherApp", 2);
				return __bnm__method__(appID, deeplink_options);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.AppDownloadResult> */
			template <typename T = void* /*GENERICTYPE*/> static T StartAppDownload() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartAppDownload", 0);
				return __bnm__method__();
			}
			
		};
	}
}
