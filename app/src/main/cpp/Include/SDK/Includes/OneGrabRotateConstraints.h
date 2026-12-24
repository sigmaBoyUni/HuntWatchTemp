#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OneGrabRotateConstraints : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OneGrabRotateConstraints", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: Oculus.Interaction.FloatConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MinAngle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.FloatConstraint */
		void set_MinAngle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MinAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.FloatConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MaxAngle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.FloatConstraint */
		void set_MaxAngle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MaxAngle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
