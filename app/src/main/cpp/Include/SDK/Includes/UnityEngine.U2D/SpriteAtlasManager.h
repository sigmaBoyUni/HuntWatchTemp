#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace U2D {
		class SpriteAtlasManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.U2D", "SpriteAtlasManager", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`2<System.String,System.Action`1<UnityEngine.U2D.SpriteAtlas>> */
			template <typename T = void* /*GENERICTYPE*/> static T atlasRequested() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("atlasRequested");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<System.String,System.Action`1<UnityEngine.U2D.SpriteAtlas>> */
			static void set_atlasRequested(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("atlasRequested");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.U2D.SpriteAtlas> */
			template <typename T = void* /*GENERICTYPE*/> static T atlasRegistered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("atlasRegistered");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.U2D.SpriteAtlas> */
			static void set_atlasRegistered(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("atlasRegistered");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RequestAtlas(BNM::Structures::Mono::String* tag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestAtlas", 1);
				return __bnm__method__(tag);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_atlasRegistered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_atlasRegistered", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_atlasRegistered(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_atlasRegistered", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PostRegisteredAtlas(BNM::IL2CPP::Il2CppObject* spriteAtlas) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostRegisteredAtlas", 1);
				return __bnm__method__(spriteAtlas);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Register(BNM::IL2CPP::Il2CppObject* spriteAtlas) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.U2D::SpriteAtlasManager::Register");
				return (T)__bnm__method__(spriteAtlas);
			}
			
		};
	}
}
