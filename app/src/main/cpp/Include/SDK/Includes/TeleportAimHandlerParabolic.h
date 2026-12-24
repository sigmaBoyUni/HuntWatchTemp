#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TeleportAimHandlerParabolic : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TeleportAimHandlerParabolic", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Range() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Range");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Range(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Range");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T MinimumElevation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinimumElevation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_MinimumElevation(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MinimumElevation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Gravity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Gravity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Gravity(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Gravity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T AimVelocity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_AimVelocity(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AimVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T AimStep() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AimStep");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_AimStep(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AimStep");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPoints(void* /*GENERICTYPE*/ points) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPoints", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](points);
		}
		
	};
}
