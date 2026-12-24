#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class LocalVoiceFramedBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "LocalVoiceFramedBase", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $FrameSize$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FrameSize$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$FrameSize$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FrameSize$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_FrameSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FrameSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FrameSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FrameSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
