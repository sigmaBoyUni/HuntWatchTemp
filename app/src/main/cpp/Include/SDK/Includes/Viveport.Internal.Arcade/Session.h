#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		namespace Arcade {
			class Session : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Viveport.Internal.Arcade", "Session", BNM::Image("Assembly-CSharp.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T IsReady(BNM::IL2CPP::Il2CppObject* callback) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal.Arcade::Session::IsReady");
					return (T)__bnm__method__(callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T IsReady_64(BNM::IL2CPP::Il2CppObject* callback) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal.Arcade::Session::IsReady_64");
					return (T)__bnm__method__(callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Start(BNM::IL2CPP::Il2CppObject* callback) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal.Arcade::Session::Start");
					return (T)__bnm__method__(callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Start_64(BNM::IL2CPP::Il2CppObject* callback) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal.Arcade::Session::Start_64");
					return (T)__bnm__method__(callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Stop(BNM::IL2CPP::Il2CppObject* callback) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal.Arcade::Session::Stop");
					return (T)__bnm__method__(callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Stop_64(BNM::IL2CPP::Il2CppObject* callback) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal.Arcade::Session::Stop_64");
					return (T)__bnm__method__(callback);
				}
				
			};
		}
	}
}
