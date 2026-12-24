#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Public {
		class PlayFabLogger : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Public", "PlayFabLogger", BNM::Image("PlayFab.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginUploadLog() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginUploadLog", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadLog(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadLog", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndUploadLog() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndUploadLog", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
