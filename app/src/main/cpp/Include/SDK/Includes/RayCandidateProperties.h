#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RayCandidateProperties : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RayCandidateProperties", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: Oculus.Interaction.RayInteractable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $ClosestInteractable$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClosestInteractable$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.RayInteractable */
		void set_$ClosestInteractable$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ClosestInteractable$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T $CandidatePosition$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CandidatePosition$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_$CandidatePosition$(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$CandidatePosition$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Oculus.Interaction.RayInteractable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClosestInteractable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClosestInteractable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_CandidatePosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CandidatePosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
