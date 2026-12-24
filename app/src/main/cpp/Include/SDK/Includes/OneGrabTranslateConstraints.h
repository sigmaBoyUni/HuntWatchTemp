#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OneGrabTranslateConstraints : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OneGrabTranslateConstraints", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ConstraintsAreRelative() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConstraintsAreRelative");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_ConstraintsAreRelative(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ConstraintsAreRelative");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.FloatConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MinX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.FloatConstraint */
		void set_MinX(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MinX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.FloatConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MaxX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxX");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.FloatConstraint */
		void set_MaxX(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MaxX");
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
		/* @brief Orig Type: Oculus.Interaction.FloatConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MinZ() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.FloatConstraint */
		void set_MinZ(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MinZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.FloatConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MaxZ() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.FloatConstraint */
		void set_MaxZ(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MaxZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
