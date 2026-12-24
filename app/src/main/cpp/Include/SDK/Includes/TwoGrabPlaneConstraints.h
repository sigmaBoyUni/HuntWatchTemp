#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TwoGrabPlaneConstraints : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TwoGrabPlaneConstraints", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: Oculus.Interaction.FloatConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MinScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.FloatConstraint */
		void set_MinScale(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MinScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.FloatConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MaxScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.FloatConstraint */
		void set_MaxScale(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MaxScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.FloatConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MinY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.FloatConstraint */
		void set_MinY(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MinY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.FloatConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MaxY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.FloatConstraint */
		void set_MaxY(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MaxY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
