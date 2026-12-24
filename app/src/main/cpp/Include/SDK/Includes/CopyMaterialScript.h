#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CopyMaterialScript : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CopyMaterialScript", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T sourceToCopyMaterialFrom() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceToCopyMaterialFrom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set_sourceToCopyMaterialFrom(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sourceToCopyMaterialFrom");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mySkinnedMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mySkinnedMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set_mySkinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mySkinnedMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
