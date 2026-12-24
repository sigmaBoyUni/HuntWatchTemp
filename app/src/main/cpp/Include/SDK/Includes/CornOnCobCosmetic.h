#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CornOnCobCosmetic : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CornOnCobCosmetic", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: ThermalReceiver */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T thermalReceiver() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thermalReceiver");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ThermalReceiver */
		void set_thermalReceiver(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("thermalReceiver");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ParticleSystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T particleSys() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("particleSys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ParticleSystem */
		void set_particleSys(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("particleSys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AnimationCurve */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T particleEmissionCurve() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("particleEmissionCurve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimationCurve */
		void set_particleEmissionCurve(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("particleEmissionCurve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: SoundBankPlayer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T soundBankPlayer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("soundBankPlayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: SoundBankPlayer */
		void set_soundBankPlayer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("soundBankPlayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ParticleSystem/EmissionModule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T emissionModule() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emissionModule");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ParticleSystem/EmissionModule */
		void set_emissionModule(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("emissionModule");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxBurstProbability() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxBurstProbability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxBurstProbability(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxBurstProbability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T previousParticleCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousParticleCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_previousParticleCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("previousParticleCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
