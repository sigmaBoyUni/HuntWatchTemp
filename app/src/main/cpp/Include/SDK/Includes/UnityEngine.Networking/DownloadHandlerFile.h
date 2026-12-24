#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		class DownloadHandlerFile : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Networking", "DownloadHandlerFile", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
			}
			
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Create(UnityEngine::Networking::DownloadHandlerFile* obj, BNM::Structures::Mono::String* path, bool append) {
				static auto __bnm__method__ = (T(*)(UnityEngine::Networking::DownloadHandlerFile*, BNM::Structures::Mono::String*, bool))BNM::GetExternMethod("UnityEngine.Networking::DownloadHandlerFile::Create");
				return (T)__bnm__method__(obj, path, append);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalCreateVFS(BNM::Structures::Mono::String* path, bool append) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCreateVFS", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, append);
			}
			/* @brief Orig Type: Unity.Collections.NativeArray`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T GetNativeData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNativeData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
