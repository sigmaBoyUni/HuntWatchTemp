#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FilterReadDelegate : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FilterReadDelegate", BNM::Image("Oculus.Platform.dll"));
		}
		
		/* @brief Orig Type: Oculus.Platform.VoipAudioSourceHiLevel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T parent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Platform.VoipAudioSourceHiLevel */
		void set_parent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("parent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T scratchBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scratchBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_scratchBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("scratchBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnAudioFilterRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAudioFilterRead", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, channels);
		}
		
	};
}
