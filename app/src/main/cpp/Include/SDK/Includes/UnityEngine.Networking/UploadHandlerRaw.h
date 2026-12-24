#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		class UploadHandlerRaw : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Networking", "UploadHandlerRaw", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
			}
			
			/* @brief Orig Type: Unity.Collections.NativeArray`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T m_Payload() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Payload");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Collections.NativeArray`1<System.Byte> */
			void set_m_Payload(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Payload");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Create(UnityEngine::Networking::UploadHandlerRaw* self, void* /*POINTER*/ data, int dataLength) {
				static auto __bnm__method__ = (T(*)(UnityEngine::Networking::UploadHandlerRaw*, void* /*POINTER*/, int))BNM::GetExternMethod("UnityEngine.Networking::UploadHandlerRaw::Create");
				return (T)__bnm__method__(self, data, dataLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
