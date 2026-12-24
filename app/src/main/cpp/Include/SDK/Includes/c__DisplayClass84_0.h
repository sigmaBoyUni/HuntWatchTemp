#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass84_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass84_0", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: System.Func`1<Oculus.Interaction.HandGrab.HandGrabInteractable> */
		template <typename T = void* /*GENERICTYPE*/> T computeCandidate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("computeCandidate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<Oculus.Interaction.HandGrab.HandGrabInteractable> */
		void set_computeCandidate(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("computeCandidate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SetComputeCandidateOverrideb__0() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SetComputeCandidateOverride>b__0", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
