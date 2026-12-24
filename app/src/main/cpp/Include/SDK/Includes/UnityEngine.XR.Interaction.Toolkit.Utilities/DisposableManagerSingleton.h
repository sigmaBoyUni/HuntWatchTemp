#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class DisposableManagerSingleton : public BNM::UnityEngine::MonoBehaviour
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "DisposableManagerSingleton", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.DisposableManagerSingleton */
						template <typename T = UnityEngine::XR::Interaction::Toolkit::Utilities::DisposableManagerSingleton*> static T s_DisposableManagerSingleton() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DisposableManagerSingleton");
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.DisposableManagerSingleton */
						static void set_s_DisposableManagerSingleton(UnityEngine::XR::Interaction::Toolkit::Utilities::DisposableManagerSingleton* value) {
							static BNM::Field<UnityEngine::XR::Interaction::Toolkit::Utilities::DisposableManagerSingleton*> __bnm__field__ = StaticClass().GetField("s_DisposableManagerSingleton");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<System.IDisposable> */
						template <typename T = void* /*GENERICTYPE*/> T m_Disposables() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Disposables");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Unity.XR.CoreUtils.Collections.HashSetList`1<System.IDisposable> */
						void set_m_Disposables(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Disposables");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.DisposableManagerSingleton */
						template <typename T = UnityEngine::XR::Interaction::Toolkit::Utilities::DisposableManagerSingleton*> static T get_instance() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.DisposableManagerSingleton */
						template <typename T = UnityEngine::XR::Interaction::Toolkit::Utilities::DisposableManagerSingleton*> static T Initialize() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Awake() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDestroy() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnApplicationQuit() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationQuit", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T DisposeAll() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeAll", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T RegisterDisposable(BNM::IL2CPP::Il2CppObject* disposableToRegister) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDisposable", 1);
							return __bnm__method__(disposableToRegister);
						}
						
					};
				}
			}
		}
	}
}
