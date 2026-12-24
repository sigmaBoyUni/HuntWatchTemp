#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			namespace Visuals {
				class HandGhostProvider : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.HandGrab.Visuals", "HandGhostProvider", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Visuals.HandGhost */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftHand() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftHand");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.Visuals.HandGhost */
					void set__leftHand(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftHand");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Visuals.HandGhost */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightHand() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightHand");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.Visuals.HandGhost */
					void set__rightHand(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightHand");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Visuals.HandGhost */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHand(int handedness) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHand", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handedness);
					}
					
				};
			}
		}
	}
}
