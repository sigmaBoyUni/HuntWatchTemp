#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SkeletonTree : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SkeletonTree", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: Oculus.Interaction.Body.Input.BodySkeletonMapping`1/SkeletonTree/Node<TSourceJointId> */
		template <typename T = void* /*GENERICTYPE*/> T Root() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Root");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.Body.Input.BodySkeletonMapping`1/SkeletonTree/Node<TSourceJointId> */
		void set_Root(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Root");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.Body.Input.BodySkeletonMapping`1/SkeletonTree/Node<TSourceJointId>> */
		template <typename T = void* /*GENERICTYPE*/> T Nodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.Body.Input.BodySkeletonMapping`1/SkeletonTree/Node<TSourceJointId>> */
		void set_Nodes(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Nodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
