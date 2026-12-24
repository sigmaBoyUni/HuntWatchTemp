#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ShortToFloat : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ShortToFloat", BNM::Image("PhotonVoice.API.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<Photon.Voice.FrameOut`1<System.Single>> */
		template <typename T = void* /*GENERICTYPE*/> T output() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("output");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<Photon.Voice.FrameOut`1<System.Single>> */
		void set_output(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("output");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buf() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_buf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Output(void* /*GENERICTYPE*/ shortBuf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Output", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shortBuf);
		}
		
	};
}
