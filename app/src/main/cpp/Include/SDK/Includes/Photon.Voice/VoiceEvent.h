#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class VoiceEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "VoiceEvent", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Code() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Code");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Code(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Code");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T FrameCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FrameCode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_FrameCode(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("FrameCode");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
