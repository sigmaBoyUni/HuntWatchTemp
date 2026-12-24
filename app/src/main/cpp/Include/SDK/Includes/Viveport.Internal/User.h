#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class User : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "User", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsReady(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::User::IsReady");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsReady_64(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::User::IsReady_64");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetUserID(BNM::IL2CPP::Il2CppObject* userId, int size) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Viveport.Internal::User::GetUserID");
				return (T)__bnm__method__(userId, size);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetUserID_64(BNM::IL2CPP::Il2CppObject* userId, int size) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Viveport.Internal::User::GetUserID_64");
				return (T)__bnm__method__(userId, size);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetUserName(BNM::IL2CPP::Il2CppObject* userName, int size) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Viveport.Internal::User::GetUserName");
				return (T)__bnm__method__(userName, size);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetUserName_64(BNM::IL2CPP::Il2CppObject* userName, int size) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Viveport.Internal::User::GetUserName_64");
				return (T)__bnm__method__(userName, size);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetUserAvatarUrl(BNM::IL2CPP::Il2CppObject* userAvatarUrl, int size) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Viveport.Internal::User::GetUserAvatarUrl");
				return (T)__bnm__method__(userAvatarUrl, size);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetUserAvatarUrl_64(BNM::IL2CPP::Il2CppObject* userAvatarUrl, int size) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("Viveport.Internal::User::GetUserAvatarUrl_64");
				return (T)__bnm__method__(userAvatarUrl, size);
			}
			
		};
	}
}
