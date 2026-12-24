#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class InteractableStateArgs : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "InteractableStateArgs", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: OculusSampleFramework.Interactable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Interactable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Interactable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.Interactable */
		void set_Interactable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Interactable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableTool */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Tool() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Tool");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractableTool */
		void set_Tool(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Tool");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableState */
		template <typename T = int> T OldInteractableState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OldInteractableState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractableState */
		void set_OldInteractableState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OldInteractableState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableState */
		template <typename T = int> T NewInteractableState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NewInteractableState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractableState */
		void set_NewInteractableState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NewInteractableState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.ColliderZoneArgs */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ColliderArgs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ColliderArgs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.ColliderZoneArgs */
		void set_ColliderArgs(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ColliderArgs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
