#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class Boundary

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "Boundary", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetBoundaryConfigured() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryConfigured", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetBoundaryDimensions(int boundaryType, BNM::IL2CPP::Il2CppObject** dimensions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryDimensions", 2);
					return __bnm__method__(boundaryType, dimensions);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetBoundaryVisible() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryVisible", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetBoundaryVisible(bool boundaryVisible) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBoundaryVisible", 1);
					return __bnm__method__(boundaryVisible);
				}
				
			};
		}
	}
}
