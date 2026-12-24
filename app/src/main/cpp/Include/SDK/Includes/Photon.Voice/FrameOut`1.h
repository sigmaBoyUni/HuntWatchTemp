#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class FrameOut$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "FrameOut`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> T $Buf$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Buf$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T[] */
			void set_$Buf$(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$Buf$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $EndOfStream$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EndOfStream$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$EndOfStream$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$EndOfStream$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Voice.FrameOut`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T Set(void* buf, bool endOfStream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf, endOfStream);
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> T get_Buf() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Buf", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Buf(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Buf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EndOfStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndOfStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EndOfStream(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EndOfStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
