#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Management {
			class XRLoader : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.XR.Management", "XRLoader", BNM::Image("Unity.XR.Management.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Stop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Deinitialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deinitialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T GetLoadedSubsystem() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLoadedSubsystem", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Rendering.GraphicsDeviceType> */
				template <typename T = void* /*GENERICTYPE*/> T GetSupportedGraphicsDeviceTypes(bool buildingPlayer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSupportedGraphicsDeviceTypes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buildingPlayer);
				}
				
			};
		}
	}
}
