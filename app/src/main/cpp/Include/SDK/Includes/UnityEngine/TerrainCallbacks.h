#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class TerrainCallbacks

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "TerrainCallbacks", BNM::Image("UnityEngine.TerrainModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.TerrainCallbacks/HeightmapChangedCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T heightmapChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heightmapChanged");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TerrainCallbacks/HeightmapChangedCallback */
		static void set_heightmapChanged(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("heightmapChanged");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TerrainCallbacks/TextureChangedCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T textureChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureChanged");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TerrainCallbacks/TextureChangedCallback */
		static void set_textureChanged(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textureChanged");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeHeightmapChangedCallback(BNM::IL2CPP::Il2CppObject* terrainData, BNM::IL2CPP::Il2CppObject* heightRegion, bool synched) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeHeightmapChangedCallback", 3);
			return __bnm__method__(terrainData, heightRegion, synched);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeTextureChangedCallback(BNM::IL2CPP::Il2CppObject* terrainData, BNM::Structures::Mono::String* textureName, BNM::IL2CPP::Il2CppObject* texelRegion, bool synched) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeTextureChangedCallback", 4);
			return __bnm__method__(terrainData, textureName, texelRegion, synched);
		}
		
	};
}
