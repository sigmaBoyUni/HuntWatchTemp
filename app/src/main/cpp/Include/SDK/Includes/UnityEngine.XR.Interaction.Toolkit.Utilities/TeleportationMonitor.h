#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class TeleportationMonitor : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "TeleportationMonitor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Action`1<UnityEngine.Pose> */
						template <typename T = void* /*GENERICTYPE*/> T teleported() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("teleported");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`1<UnityEngine.Pose> */
						void set_teleported(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("teleported");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.TeleportationProvider,System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor>> */
						template <typename T = void* /*GENERICTYPE*/> T m_TeleportInteractors() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportInteractors");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.TeleportationProvider,System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor>> */
						void set_m_TeleportInteractors(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TeleportInteractors");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.LocomotionSystem,UnityEngine.Pose> */
						template <typename T = void* /*GENERICTYPE*/> T m_OriginPosesBeforeTeleport() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginPosesBeforeTeleport");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.LocomotionSystem,UnityEngine.Pose> */
						void set_m_OriginPosesBeforeTeleport(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OriginPosesBeforeTeleport");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.TeleportationProvider,System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor>>> */
						template <typename T = void* /*GENERICTYPE*/> static T s_TeleportInteractorsPool() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TeleportInteractorsPool");
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.TeleportationProvider,System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor>>> */
						static void set_s_TeleportInteractorsPool(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_TeleportInteractorsPool");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.LocomotionSystem,UnityEngine.Pose>> */
						template <typename T = void* /*GENERICTYPE*/> static T s_OriginPosesBeforeTeleportPool() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_OriginPosesBeforeTeleportPool");
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.LocomotionSystem,UnityEngine.Pose>> */
						static void set_s_OriginPosesBeforeTeleportPool(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_OriginPosesBeforeTeleportPool");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportationProvider[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_TeleportationProvidersCache() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TeleportationProvidersCache");
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.TeleportationProvider[] */
						static void set_s_TeleportationProvidersCache(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_TeleportationProvidersCache");
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_teleported(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_teleported", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_teleported(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_teleported", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T AddInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInteractor", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RemoveInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveInteractor", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T TryGetOriginTransform(BNM::IL2CPP::Il2CppObject* locomotionProvider, BNM::IL2CPP::Il2CppObject** originTransform) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetOriginTransform", 2);
							return __bnm__method__(locomotionProvider, originTransform);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T TryGetOriginTransform_1(BNM::IL2CPP::Il2CppObject* system, BNM::IL2CPP::Il2CppObject** originTransform) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetOriginTransform", 2);
							return __bnm__method__(system, originTransform);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T FindTeleportationProviders() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTeleportationProviders", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnBeginTeleportation(BNM::IL2CPP::Il2CppObject* locomotionSystem) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeginTeleportation", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotionSystem);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnEndTeleportation(BNM::IL2CPP::Il2CppObject* locomotionSystem) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEndTeleportation", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotionSystem);
						}
						
					};
				}
			}
		}
	}
}
