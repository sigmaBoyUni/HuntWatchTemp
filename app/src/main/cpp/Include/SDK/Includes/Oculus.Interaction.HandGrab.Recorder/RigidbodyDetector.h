#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			namespace Recorder {
				class RigidbodyDetector : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.HandGrab.Recorder", "RigidbodyDetector", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Rigidbody> */
					template <typename T = void* /*GENERICTYPE*/> T _ignoredBodies() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ignoredBodies");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Rigidbody> */
					void set__ignoredBodies(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_ignoredBodies");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Rigidbody> */
					template <typename T = void* /*GENERICTYPE*/> T $IntersectingBodies$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IntersectingBodies$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Rigidbody> */
					void set_$IntersectingBodies$(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$IntersectingBodies$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Rigidbody> */
					template <typename T = void* /*GENERICTYPE*/> T get_IntersectingBodies() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IntersectingBodies", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_IntersectingBodies(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IntersectingBodies", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T IgnoreBody(BNM::IL2CPP::Il2CppObject* body) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IgnoreBody", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](body);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnIgnoreBody(BNM::IL2CPP::Il2CppObject* body) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnIgnoreBody", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](body);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnTriggerEnter(BNM::IL2CPP::Il2CppObject* collider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerEnter", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collider);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnTriggerExit(BNM::IL2CPP::Il2CppObject* collider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerExit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collider);
					}
					
				};
			}
		}
	}
}
