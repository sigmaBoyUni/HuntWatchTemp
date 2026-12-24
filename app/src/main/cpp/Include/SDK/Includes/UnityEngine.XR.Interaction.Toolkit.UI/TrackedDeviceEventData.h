#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					class TrackedDeviceEventData : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "TrackedDeviceEventData", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
						template <typename T = void* /*GENERICTYPE*/> T $rayPoints$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rayPoints$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
						void set_$rayPoints$(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$rayPoints$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T $rayHitIndex$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rayHitIndex$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_$rayHitIndex$(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$rayHitIndex$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.LayerMask */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T $layerMask$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$layerMask$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.LayerMask */
						void set_$layerMask$(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$layerMask$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T $pressWorldPosition$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pressWorldPosition$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Vector3 */
						void set_$pressWorldPosition$(BNM::Structures::Unity::Vector3 value) {
							static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$pressWorldPosition$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
						template <typename T = void* /*GENERICTYPE*/> T get_rayPoints() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayPoints", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_rayPoints(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rayPoints", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T get_rayHitIndex() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayHitIndex", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_rayHitIndex(int $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rayHitIndex", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.LayerMask */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_layerMask() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layerMask", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_layerMask(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_layerMask", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.IUIInteractor */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_interactor() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactor", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T get_pressWorldPosition() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressWorldPosition", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_pressWorldPosition(BNM::Structures::Unity::Vector3 $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pressWorldPosition", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						
					};
				}
			}
		}
	}
}
