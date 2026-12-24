#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class MoveTowardsTargetProvider : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "MoveTowardsTargetProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.HandGrab.PoseTravelData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _travellingData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_travellingData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.PoseTravelData */
				void set__travellingData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_travellingData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.IMovement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMovement() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMovement", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllMoveTowardsTargetProvider(BNM::IL2CPP::Il2CppObject* travellingData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllMoveTowardsTargetProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](travellingData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTravellingData(BNM::IL2CPP::Il2CppObject* travellingData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTravellingData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](travellingData);
				}
				
			};
		}
	}
}
