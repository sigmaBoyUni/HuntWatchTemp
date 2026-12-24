#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class ITextElement
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "ITextElement", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sharedMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sharedMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rebuild(int update) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](update);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetInstanceID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstanceID", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
