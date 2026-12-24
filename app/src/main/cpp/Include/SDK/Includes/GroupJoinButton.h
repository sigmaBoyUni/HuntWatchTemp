#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GroupJoinButton : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GroupJoinButton", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T gameModeIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gameModeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_gameModeIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("gameModeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaFriendCollider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T friendCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("friendCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaFriendCollider */
		void set_friendCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("friendCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T inPrivate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inPrivate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_inPrivate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("inPrivate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ButtonActivation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ButtonActivation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
