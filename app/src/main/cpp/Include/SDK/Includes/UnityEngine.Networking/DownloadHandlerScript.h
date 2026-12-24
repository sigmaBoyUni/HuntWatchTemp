#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		class DownloadHandlerScript : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Networking", "DownloadHandlerScript", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
			}
			
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Create(UnityEngine::Networking::DownloadHandlerScript* obj) {
				static auto __bnm__method__ = (T(*)(UnityEngine::Networking::DownloadHandlerScript*))BNM::GetExternMethod("UnityEngine.Networking::DownloadHandlerScript::Create");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalCreateScript() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCreateScript", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
