#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class ToggleGroupAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ToggleGroupAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToggleGroupTitle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ToggleGroupTitle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ToggleGroupTitle(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ToggleGroupTitle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CollapseOthersOnExpand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CollapseOthersOnExpand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_CollapseOthersOnExpand(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CollapseOthersOnExpand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $TitleStringMemberName$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TitleStringMemberName$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$TitleStringMemberName$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$TitleStringMemberName$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ToggleMemberName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToggleMemberName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_TitleStringMemberName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TitleStringMemberName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TitleStringMemberName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TitleStringMemberName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CombineValuesWith(BNM::IL2CPP::Il2CppObject* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineValuesWith", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			
		};
	}
}
