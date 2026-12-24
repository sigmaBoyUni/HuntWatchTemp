#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class RuntimeInitializeOnLoadMethodAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RuntimeInitializeOnLoadMethodAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.RuntimeInitializeLoadType */
		template <typename T = int> T m_LoadType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LoadType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RuntimeInitializeLoadType */
		void set_m_LoadType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LoadType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_loadType(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_loadType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
