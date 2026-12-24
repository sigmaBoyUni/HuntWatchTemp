#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			namespace UtilityScripts {
				class MicAmplifier : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Photon.Voice.Unity.UtilityScripts", "MicAmplifier", BNM::Image("PhotonVoice.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T boostValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boostValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_boostValue(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("boostValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T amplificationFactor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("amplificationFactor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_amplificationFactor(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("amplificationFactor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T floatProcessor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("floatProcessor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat */
					void set_floatProcessor(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("floatProcessor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Photon.Voice.Unity.UtilityScripts.MicAmplifierShort */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T shortProcessor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shortProcessor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Photon.Voice.Unity.UtilityScripts.MicAmplifierShort */
					void set_shortProcessor(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("shortProcessor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_AmplificationFactor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AmplificationFactor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_AmplificationFactor(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AmplificationFactor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_BoostValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BoostValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_BoostValue(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BoostValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDisable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PhotonVoiceCreated(BNM::IL2CPP::Il2CppObject* p) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PhotonVoiceCreated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
					}
					
				};
			}
		}
	}
}
