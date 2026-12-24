#pragma once
#include <BNMIncludes.hpp>

namespace GorillaTag {
	class DrinkableHoldable : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaTag", "DrinkableHoldable", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: GorillaTag.ContainerLiquid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T containerLiquid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("containerLiquid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaTag.ContainerLiquid */
		void set_containerLiquid(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("containerLiquid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: SoundBankPlayer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T sipSoundBankPlayer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sipSoundBankPlayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: SoundBankPlayer */
		void set_sipSoundBankPlayer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sipSoundBankPlayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sipRate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sipRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sipRate(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sipRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sipSoundCooldown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sipSoundCooldown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sipSoundCooldown(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sipSoundCooldown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T headToMouthOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headToMouthOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_headToMouthOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("headToMouthOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sipRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sipRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sipRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sipRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastTimeSipSoundPlayed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastTimeSipSoundPlayed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastTimeSipSoundPlayed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastTimeSipSoundPlayed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasSipping() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasSipping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasSipping(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasSipping");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T coolingDown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("coolingDown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_coolingDown(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("coolingDown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasCoolingDown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasCoolingDown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasCoolingDown(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasCoolingDown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateLocal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateLocal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateReplicated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateReplicated", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateShared() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateShared", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PackValues(float cooldownStartTime, float fillAmount, bool coolingDown) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PackValues", 3);
			return __bnm__method__(cooldownStartTime, fillAmount, coolingDown);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnpackValues(BNM::IL2CPP::Il2CppObject* packed, BNM::IL2CPP::Il2CppObject** cooldownStartTime, BNM::IL2CPP::Il2CppObject** fillAmount, BNM::IL2CPP::Il2CppObject** coolingDown) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnpackValues", 4);
			return __bnm__method__(packed, cooldownStartTime, fillAmount, coolingDown);
		}
		
	};
}
