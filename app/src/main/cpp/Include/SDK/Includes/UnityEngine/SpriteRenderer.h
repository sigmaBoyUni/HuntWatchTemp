#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class SpriteRenderer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SpriteRenderer", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<UnityEngine.SpriteRenderer> */
		template <typename T = void* /*GENERICTYPE*/> T m_SpriteChangeEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpriteChangeEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Events.UnityEvent`1<UnityEngine.SpriteRenderer> */
		void set_m_SpriteChangeEvent(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SpriteChangeEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InvokeSpriteChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeSpriteChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
