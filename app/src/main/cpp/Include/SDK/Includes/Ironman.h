#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Ironman : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Ironman", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T flag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_flag(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T flag2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flag2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_flag2(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flag2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ProcessIronMonke() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessIronMonke", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
