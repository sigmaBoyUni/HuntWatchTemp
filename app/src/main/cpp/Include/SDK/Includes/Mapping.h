#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Mapping : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Mapping", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: Oculus.Interaction.Collections.EnumerableHashSet`1<Oculus.Interaction.Body.Input.BodyJointId> */
		template <typename T = void* /*GENERICTYPE*/> T Joints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Joints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.Collections.EnumerableHashSet`1<Oculus.Interaction.Body.Input.BodyJointId> */
		void set_Joints(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Joints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.Body.Input.BodyJointId,Oculus.Interaction.Body.Input.BodyJointId> */
		template <typename T = void* /*GENERICTYPE*/> T JointToParent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JointToParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.Body.Input.BodyJointId,Oculus.Interaction.Body.Input.BodyJointId> */
		void set_JointToParent(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("JointToParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Oculus.Interaction.Collections.IEnumerableHashSet`1<Oculus.Interaction.Body.Input.BodyJointId> */
		template <typename T = void* /*GENERICTYPE*/> T Oculus_Interaction_Body_Input_ISkeletonMapping_get_Joints() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.Body.Input.ISkeletonMapping.get_Joints", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Oculus_Interaction_Body_Input_ISkeletonMapping_TryGetParentJointId(int jointId, int* parent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.Body.Input.ISkeletonMapping.TryGetParentJointId", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, parent);
		}
		
	};
}
