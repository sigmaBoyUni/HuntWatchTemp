#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class UmbrellaItem : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "UmbrellaItem", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Transform[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T umbrellaBones() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("umbrellaBones");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform[] */
		void set_umbrellaBones(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("umbrellaBones");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T startingAngles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startingAngles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion[] */
		void set_startingAngles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("startingAngles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T endingAngles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endingAngles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion[] */
		void set_endingAngles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("endingAngles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UmbrellaItem */
		template <typename T = GlobalNamespace::UmbrellaItem*> T umbrellaToCopy() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("umbrellaToCopy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UmbrellaItem */
		void set_umbrellaToCopy(GlobalNamespace::UmbrellaItem* value) {
			static BNM::Field<GlobalNamespace::UmbrellaItem*> __bnm__field__ = StaticClass().GetField("umbrellaToCopy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lerpValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lerpValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lerpValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lerpValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T umbrellaRainDestroyTrigger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("umbrellaRainDestroyTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider */
		void set_umbrellaRainDestroyTrigger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("umbrellaRainDestroyTrigger");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T gameObjectsActivatedOnOpen() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gameObjectsActivatedOnOpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject[] */
		void set_gameObjectsActivatedOnOpen(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("gameObjectsActivatedOnOpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ParticleSystem[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T particlesEmitOnOpen() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("particlesEmitOnOpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ParticleSystem[] */
		void set_particlesEmitOnOpen(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("particlesEmitOnOpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UmbrellaItem/UmbrellaStates */
		template <typename T = int> T previousUmbrellaState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousUmbrellaState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UmbrellaItem/UmbrellaStates */
		void set_previousUmbrellaState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("previousUmbrellaState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnActivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		template <typename T = void> T ResetToDefaultState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetToDefaultState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRelease(BNM::IL2CPP::Il2CppObject* zoneReleased, BNM::IL2CPP::Il2CppObject* releasingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRelease", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](zoneReleased, releasingHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateShared() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateShared", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnUmbrellaStateChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUmbrellaStateChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateAngles(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* toAngles, float t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAngles", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toAngles, t);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GenerateAngles() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateAngles", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanActivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanActivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanDeactivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanDeactivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
