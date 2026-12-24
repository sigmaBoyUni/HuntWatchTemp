#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB3_MeshBakerRoot : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB3_MeshBakerRoot", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T sortAxis() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sortAxis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_sortAxis(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("sortAxis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: MB2_TextureBakeResults */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textureBakeResults() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textureBakeResults", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_textureBakeResults(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textureBakeResults", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T GetObjectsToCombine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectsToCombine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PurgeNullsFromObjectsToCombine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PurgeNullsFromObjectsToCombine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DoCombinedValidate(GlobalNamespace::MB3_MeshBakerRoot* mom, int objToCombineType, BNM::IL2CPP::Il2CppObject* editorMethods, int validationLevel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoCombinedValidate", 4);
			return __bnm__method__(mom, objToCombineType, editorMethods, validationLevel);
		}
		
	};
}
