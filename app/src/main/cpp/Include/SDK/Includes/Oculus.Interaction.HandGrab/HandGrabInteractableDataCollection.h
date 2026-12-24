#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabInteractableDataCollection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabInteractableDataCollection", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabUtils/HandGrabInteractableData> */
				template <typename T = void* /*GENERICTYPE*/> T _interactablesData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactablesData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabUtils/HandGrabInteractableData> */
				void set__interactablesData(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_interactablesData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabUtils/HandGrabInteractableData> */
				template <typename T = void* /*GENERICTYPE*/> T get_InteractablesData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractablesData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StoreInteractables(void* /*GENERICTYPE*/ interactablesData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StoreInteractables", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactablesData);
				}
				
			};
		}
	}
}
