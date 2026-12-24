#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DragThresholdsConfig : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DragThresholdsConfig", BNM::Image("Oculus.Interaction.dll"));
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
		/* @brief Orig Type: System.Single */
		template <typename T = float> T DragNormal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DragNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_DragNormal(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("DragNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T DragTangent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DragTangent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_DragTangent(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("DragTangent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DragEaseCurve() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DragEaseCurve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
		void set_DragEaseCurve(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DragEaseCurve");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
