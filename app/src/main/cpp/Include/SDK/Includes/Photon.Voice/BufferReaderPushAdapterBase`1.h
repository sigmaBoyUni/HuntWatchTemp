#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class BufferReaderPushAdapterBase$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "BufferReaderPushAdapterBase`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.IDataReader`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T reader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.IDataReader`1<T> */
			void set_reader(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("reader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Service(BNM::IL2CPP::Il2CppObject* localVoice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localVoice);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
