#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TransformReset : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TransformReset", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: TransformReset/OriginalGameObjectTransform[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T transformList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("transformList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TransformReset/OriginalGameObjectTransform[] */
		void set_transformList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("transformList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TransformReset/OriginalGameObjectTransform[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T tempTransformList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempTransformList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TransformReset/OriginalGameObjectTransform[] */
		void set_tempTransformList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tempTransformList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReturnTransforms() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnTransforms", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetScale(float ratio) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScale", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ratio);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetTransforms() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetTransforms", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
