#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class RigSyncSceneToStreamJobBinder$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "RigSyncSceneToStreamJobBinder`1", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_PropertyElementNames() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PropertyElementNames");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				static void set_s_PropertyElementNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_PropertyElementNames");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Animations.Rigging.RigSyncSceneToStreamJob */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Create(BNM::IL2CPP::Il2CppObject* animator, void* data, BNM::IL2CPP::Il2CppObject* component) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, data, component);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Destroy(BNM::IL2CPP::Il2CppObject* job) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* job, void* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](job, data);
				}
				
			};
		}
	}
}
