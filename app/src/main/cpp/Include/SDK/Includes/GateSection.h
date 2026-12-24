#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GateSection : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GateSection", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minAngle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minAngle(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxAngle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxAngle(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canEnterDirectly() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canEnterDirectly");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canEnterDirectly(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canEnterDirectly");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionGate/LocomotionMode */
		template <typename T = int> T locomotionMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locomotionMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.Locomotion.LocomotionGate/LocomotionMode */
		void set_locomotionMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("locomotionMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ScoreToAngle(float angle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScoreToAngle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angle);
		}
		
	};
}
