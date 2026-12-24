#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class RigidColliderCreatorChild : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "RigidColliderCreatorChild", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: Technie.PhysicsCreator.RigidColliderCreator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T parent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Technie.PhysicsCreator.RigidColliderCreator */
			void set_parent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("parent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isAutoHull() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isAutoHull");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isAutoHull(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isAutoHull");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
