#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OutgoingStreamSaverFloat : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OutgoingStreamSaverFloat", BNM::Image("PhotonVoice.dll"));
		}
		
		/* @brief Orig Type: CSCore.Codecs.WAV.WaveWriter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T wavWriter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wavWriter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: CSCore.Codecs.WAV.WaveWriter */
		void set_wavWriter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wavWriter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Process(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
