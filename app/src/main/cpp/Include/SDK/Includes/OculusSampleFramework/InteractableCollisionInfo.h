#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class InteractableCollisionInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "InteractableCollisionInfo", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: OculusSampleFramework.ColliderZone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InteractableCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InteractableCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.ColliderZone */
		void set_InteractableCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InteractableCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableCollisionDepth */
		template <typename T = int> T CollisionDepth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CollisionDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractableCollisionDepth */
		void set_CollisionDepth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CollisionDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.InteractableTool */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CollidingTool() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CollidingTool");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractableTool */
		void set_CollidingTool(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CollidingTool");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
