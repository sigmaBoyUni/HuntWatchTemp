#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		class DownloadHandlerAudioClip : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Networking", "DownloadHandlerAudioClip", BNM::Image("UnityEngine.UnityWebRequestAudioModule.dll"));
			}
			
			/* @brief Orig Type: Unity.Collections.NativeArray`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T m_NativeData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NativeData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Collections.NativeArray`1<System.Byte> */
			void set_m_NativeData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_NativeData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Create(UnityEngine::Networking::DownloadHandlerAudioClip* obj, BNM::Structures::Mono::String* url, int audioType) {
				static auto __bnm__method__ = (T(*)(UnityEngine::Networking::DownloadHandlerAudioClip*, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("UnityEngine.Networking::DownloadHandlerAudioClip::Create");
				return (T)__bnm__method__(obj, url, audioType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalCreateAudioClip(BNM::Structures::Mono::String* url, int audioType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCreateAudioClip", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](url, audioType);
			}
			/* @brief Orig Type: Unity.Collections.NativeArray`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T GetNativeData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNativeData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.AudioClip */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClip() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.Networking::DownloadHandlerAudioClip::get_audioClip");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_streamAudio(bool $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine.Networking::DownloadHandlerAudioClip::set_streamAudio");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
			}
			
		};
	}
}
