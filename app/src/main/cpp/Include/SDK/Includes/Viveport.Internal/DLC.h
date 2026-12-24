#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class DLC : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "DLC", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsReady(BNM::IL2CPP::Il2CppObject* callback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::DLC::IsReady");
				return (T)__bnm__method__(callback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsReady_64(BNM::IL2CPP::Il2CppObject* callback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::DLC::IsReady_64");
				return (T)__bnm__method__(callback);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetCount() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::DLC::GetCount");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetCount_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::DLC::GetCount_64");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetIsAvailable(int index, BNM::IL2CPP::Il2CppObject* appId, BNM::IL2CPP::Il2CppObject** isAvailable) {
				static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Viveport.Internal::DLC::GetIsAvailable");
				return (T)__bnm__method__(index, appId, isAvailable);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetIsAvailable_64(int index, BNM::IL2CPP::Il2CppObject* appId, BNM::IL2CPP::Il2CppObject** isAvailable) {
				static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("Viveport.Internal::DLC::GetIsAvailable_64");
				return (T)__bnm__method__(index, appId, isAvailable);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsSubscribed() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::DLC::IsSubscribed");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IsSubscribed_64() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Viveport.Internal::DLC::IsSubscribed_64");
				return (T)__bnm__method__();
			}
			
		};
	}
}
