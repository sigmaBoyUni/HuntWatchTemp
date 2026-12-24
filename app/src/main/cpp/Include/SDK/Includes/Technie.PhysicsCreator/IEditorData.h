#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class IEditorData
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "IEditorData", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasCachedData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasCachedData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SourceMesh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SourceMesh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Hash160 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CachedHash() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CachedHash", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CachedHash(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CachedHash", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.IHull[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Hulls() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hulls", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasSuppressMeshModificationWarning() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasSuppressMeshModificationWarning", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAssetDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAssetDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
