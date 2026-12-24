#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TerrainUtils {
		class TerrainUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.TerrainUtils", "TerrainUtility", BNM::Image("UnityEngine.TerrainModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ValidTerrainsExist() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidTerrainsExist", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ClearConnectivity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearConnectivity", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.TerrainUtils.TerrainMap> */
			template <typename T = void* /*GENERICTYPE*/> static T CollectTerrains(bool onlyAutoConnectedTerrains) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectTerrains", 1);
				return __bnm__method__(onlyAutoConnectedTerrains);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AutoConnect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AutoConnect", 0);
				return __bnm__method__();
			}
			
		};
	}
}
