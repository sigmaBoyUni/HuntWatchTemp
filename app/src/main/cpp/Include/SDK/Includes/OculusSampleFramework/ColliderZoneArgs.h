#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class ColliderZoneArgs : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "ColliderZoneArgs", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: OculusSampleFramework.ColliderZone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Collider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Collider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.ColliderZone */
		void set_Collider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Collider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T FrameTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FrameTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_FrameTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("FrameTime");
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
		/* @brief Orig Type: OculusSampleFramework.InteractionType */
		template <typename T = int> T InteractionT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InteractionT");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.InteractionType */
		void set_InteractionT(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InteractionT");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
