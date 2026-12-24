#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Noclip : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Noclip", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T primaryDown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primaryDown");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_primaryDown(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("primaryDown");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T no() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("no");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_no(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("no");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T yes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("yes");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_yes(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("yes");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
