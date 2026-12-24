#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RecoilAssistConfig : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RecoilAssistConfig", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Enabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Enabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_Enabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Enabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UseDynamicDecay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseDynamicDecay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_UseDynamicDecay(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseDynamicDecay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AnimationCurve */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DynamicDecayCurve() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DynamicDecayCurve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AnimationCurve */
		void set_DynamicDecayCurve(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DynamicDecayCurve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UseVelocityExpansion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseVelocityExpansion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_UseVelocityExpansion(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseVelocityExpansion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T VelocityExpansionMinSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VelocityExpansionMinSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_VelocityExpansionMinSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("VelocityExpansionMinSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T VelocityExpansionMaxSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VelocityExpansionMaxSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_VelocityExpansionMaxSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("VelocityExpansionMaxSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T VelocityExpansionDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VelocityExpansionDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_VelocityExpansionDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("VelocityExpansionDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T VelocityExpansionDecayRate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VelocityExpansionDecayRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_VelocityExpansionDecayRate(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("VelocityExpansionDecayRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ExitDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExitDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ExitDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ExitDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ReEnterDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReEnterDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_ReEnterDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ReEnterDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
