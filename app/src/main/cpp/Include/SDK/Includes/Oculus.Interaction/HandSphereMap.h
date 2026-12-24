#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class HandSphereMap : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "HandSphereMap", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.Input.FromHandPrefabDataSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _handPrefabDataSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handPrefabDataSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.FromHandPrefabDataSource */
			void set__handPrefabDataSource(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handPrefabDataSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Oculus.Interaction.HandSphere>> */
			template <typename T = void* /*GENERICTYPE*/> T _sourceSphereMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceSphereMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<Oculus.Interaction.HandSphere>> */
			void set__sourceSphereMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_sourceSphereMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetSpheres(int handedness, int joint, BNM::IL2CPP::Il2CppObject* pose, float scale, void* /*GENERICTYPE*/ spheres) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpheres", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handedness, joint, pose, scale, spheres);
			}
			
		};
	}
}
