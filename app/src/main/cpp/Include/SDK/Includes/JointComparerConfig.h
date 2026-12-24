#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class JointComparerConfig : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "JointComparerConfig", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: Oculus.Interaction.Body.Input.BodyJointId */
		template <typename T = int> T Joint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Joint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.Body.Input.BodyJointId */
		void set_Joint(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Joint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T MaxDelta() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_MaxDelta(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MaxDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Width() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Width");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Width(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Width");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
