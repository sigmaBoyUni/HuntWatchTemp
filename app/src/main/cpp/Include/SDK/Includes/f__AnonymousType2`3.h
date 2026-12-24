#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$f__AnonymousType2$3 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>f__AnonymousType2`3", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: <KeyToFollow>j__TPar */
		template <typename T = void*> T $KeyToFollow$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$KeyToFollow$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <KeyToFollow>j__TPar */
		void set_$KeyToFollow$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$KeyToFollow$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: <RoomToJoin>j__TPar */
		template <typename T = void*> T $RoomToJoin$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RoomToJoin$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <RoomToJoin>j__TPar */
		void set_$RoomToJoin$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$RoomToJoin$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: <Set>j__TPar */
		template <typename T = void*> T $Set$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Set$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <Set>j__TPar */
		void set_$Set$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$Set$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: <KeyToFollow>j__TPar */
		template <typename T = void*> T get_KeyToFollow() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyToFollow", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: <RoomToJoin>j__TPar */
		template <typename T = void*> T get_RoomToJoin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RoomToJoin", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: <Set>j__TPar */
		template <typename T = void*> T get_Set() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Set", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
