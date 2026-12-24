#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		class DownloadHandlerBuffer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Networking", "DownloadHandlerBuffer", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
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
			template <typename T = BNM::Types::nuint> static T Create(UnityEngine::Networking::DownloadHandlerBuffer* obj) {
				static auto __bnm__method__ = (T(*)(UnityEngine::Networking::DownloadHandlerBuffer*))BNM::GetExternMethod("UnityEngine.Networking::DownloadHandlerBuffer::Create");
				return (T)__bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalCreateBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCreateBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			
		};
	}
}
