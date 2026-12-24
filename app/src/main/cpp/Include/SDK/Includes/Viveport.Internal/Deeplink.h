#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class Deeplink : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "Deeplink", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsReady(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Deeplink::IsReady");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsReady_64(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Deeplink::IsReady_64");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GoToApp(BNM::IL2CPP::Il2CppObject* GoToAppCallback, BNM::Structures::Mono::String* ViveportId, BNM::Structures::Mono::String* LaunchData) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Deeplink::GoToApp");
				return (T)__bnm__method__(GoToAppCallback, ViveportId, LaunchData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GoToApp_64(BNM::IL2CPP::Il2CppObject* GoToAppCallback, BNM::Structures::Mono::String* ViveportId, BNM::Structures::Mono::String* LaunchData) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Deeplink::GoToApp_64");
				return (T)__bnm__method__(GoToAppCallback, ViveportId, LaunchData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GoToApp_1(BNM::IL2CPP::Il2CppObject* GoToAppCallback, BNM::Structures::Mono::String* ViveportId, BNM::Structures::Mono::String* LaunchData, BNM::Structures::Mono::String* branchName) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Deeplink::GoToApp");
				return (T)__bnm__method__(GoToAppCallback, ViveportId, LaunchData, branchName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GoToApp_64_1(BNM::IL2CPP::Il2CppObject* GoToAppCallback, BNM::Structures::Mono::String* ViveportId, BNM::Structures::Mono::String* LaunchData, BNM::Structures::Mono::String* branchName) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Deeplink::GoToApp_64");
				return (T)__bnm__method__(GoToAppCallback, ViveportId, LaunchData, branchName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GoToStore(BNM::IL2CPP::Il2CppObject* GetSessionTokenCallback, BNM::Structures::Mono::String* ViveportId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Deeplink::GoToStore");
				return (T)__bnm__method__(GetSessionTokenCallback, ViveportId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GoToStore_64(BNM::IL2CPP::Il2CppObject* GetSessionTokenCallback, BNM::Structures::Mono::String* ViveportId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Deeplink::GoToStore_64");
				return (T)__bnm__method__(GetSessionTokenCallback, ViveportId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GoToAppOrGoToStore(BNM::IL2CPP::Il2CppObject* GoToAppCallback, BNM::Structures::Mono::String* ViveportId, BNM::Structures::Mono::String* LaunchData) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Deeplink::GoToAppOrGoToStore");
				return (T)__bnm__method__(GoToAppCallback, ViveportId, LaunchData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GoToAppOrGoToStore_64(BNM::IL2CPP::Il2CppObject* GoToAppCallback, BNM::Structures::Mono::String* ViveportId, BNM::Structures::Mono::String* LaunchData) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::Deeplink::GoToAppOrGoToStore_64");
				return (T)__bnm__method__(GoToAppCallback, ViveportId, LaunchData);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetAppLaunchData(BNM::IL2CPP::Il2CppObject* userId, int size) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Viveport.Internal::Deeplink::GetAppLaunchData");
				return (T)__bnm__method__(userId, size);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetAppLaunchData_64(BNM::IL2CPP::Il2CppObject* userId, int size) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Viveport.Internal::Deeplink::GetAppLaunchData_64");
				return (T)__bnm__method__(userId, size);
			}
			
		};
	}
}
