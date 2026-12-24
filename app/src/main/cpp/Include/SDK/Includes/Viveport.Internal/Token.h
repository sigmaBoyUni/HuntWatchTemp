#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class Token : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "Token", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsReady(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Token::IsReady");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsReady_64(BNM::IL2CPP::Il2CppObject* IsReadyCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Token::IsReady_64");
				return (T)__bnm__method__(IsReadyCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetSessionToken(BNM::IL2CPP::Il2CppObject* GetSessionTokenCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Token::GetSessionToken");
				return (T)__bnm__method__(GetSessionTokenCallback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetSessionToken_64(BNM::IL2CPP::Il2CppObject* GetSessionTokenCallback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::Token::GetSessionToken_64");
				return (T)__bnm__method__(GetSessionTokenCallback);
			}
			
		};
	}
}
