#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SurfaceHitCache : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SurfaceHitCache", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.PokeInteractable,Oculus.Interaction.PokeInteractor/SurfaceHitCache/HitInfo> */
		template <typename T = void* /*GENERICTYPE*/> T _surfacePatchHitCache() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_surfacePatchHitCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.PokeInteractable,Oculus.Interaction.PokeInteractor/SurfaceHitCache/HitInfo> */
		void set__surfacePatchHitCache(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_surfacePatchHitCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.PokeInteractable,Oculus.Interaction.PokeInteractor/SurfaceHitCache/HitInfo> */
		template <typename T = void* /*GENERICTYPE*/> T _backingSurfaceHitCache() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_backingSurfaceHitCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.PokeInteractable,Oculus.Interaction.PokeInteractor/SurfaceHitCache/HitInfo> */
		void set__backingSurfaceHitCache(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_backingSurfaceHitCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T _origin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_origin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set__origin(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_origin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetPatchHit(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject** hit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPatchHit", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, hit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetBackingHit(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject** hit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBackingHit", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, hit);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset(BNM::Structures::Unity::Vector3 origin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin);
		}
		
	};
}
