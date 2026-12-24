#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class EnumerationOptions : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "EnumerationOptions", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IO.EnumerationOptions */
			template <typename T = System::IO::EnumerationOptions*> static T $Compatible$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Compatible$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.EnumerationOptions */
			static void set_$Compatible$(System::IO::EnumerationOptions* value) {
				static BNM::Field<System::IO::EnumerationOptions*> __bnm__field__ = StaticClass().GetField("$Compatible$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.EnumerationOptions */
			template <typename T = System::IO::EnumerationOptions*> static T $CompatibleRecursive$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CompatibleRecursive$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.EnumerationOptions */
			static void set_$CompatibleRecursive$(System::IO::EnumerationOptions* value) {
				static BNM::Field<System::IO::EnumerationOptions*> __bnm__field__ = StaticClass().GetField("$CompatibleRecursive$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.EnumerationOptions */
			template <typename T = System::IO::EnumerationOptions*> static T $Default$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Default$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.EnumerationOptions */
			static void set_$Default$(System::IO::EnumerationOptions* value) {
				static BNM::Field<System::IO::EnumerationOptions*> __bnm__field__ = StaticClass().GetField("$Default$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $RecurseSubdirectories$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RecurseSubdirectories$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$RecurseSubdirectories$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$RecurseSubdirectories$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IgnoreInaccessible$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IgnoreInaccessible$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IgnoreInaccessible$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IgnoreInaccessible$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.FileAttributes */
			template <typename T = int> T $AttributesToSkip$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AttributesToSkip$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.FileAttributes */
			void set_$AttributesToSkip$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$AttributesToSkip$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.MatchType */
			template <typename T = int> T $MatchType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MatchType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.MatchType */
			void set_$MatchType$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$MatchType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.MatchCasing */
			template <typename T = int> T $MatchCasing$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MatchCasing$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.MatchCasing */
			void set_$MatchCasing$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$MatchCasing$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ReturnSpecialDirectories$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReturnSpecialDirectories$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ReturnSpecialDirectories$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ReturnSpecialDirectories$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IO.EnumerationOptions */
			template <typename T = System::IO::EnumerationOptions*> static T get_Compatible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Compatible", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.IO.EnumerationOptions */
			template <typename T = System::IO::EnumerationOptions*> static T get_CompatibleRecursive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompatibleRecursive", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.IO.EnumerationOptions */
			template <typename T = System::IO::EnumerationOptions*> static T get_Default() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Default", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.IO.EnumerationOptions */
			template <typename T = System::IO::EnumerationOptions*> static T FromSearchOption(int searchOption) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromSearchOption", 1);
				return __bnm__method__(searchOption);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_RecurseSubdirectories() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RecurseSubdirectories", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RecurseSubdirectories(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RecurseSubdirectories", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IgnoreInaccessible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IgnoreInaccessible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IgnoreInaccessible(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IgnoreInaccessible", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.IO.FileAttributes */
			template <typename T = int> T get_AttributesToSkip() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AttributesToSkip", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AttributesToSkip(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AttributesToSkip", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.IO.MatchType */
			template <typename T = int> T get_MatchType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MatchType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MatchType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MatchType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.IO.MatchCasing */
			template <typename T = int> T get_MatchCasing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MatchCasing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ReturnSpecialDirectories() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnSpecialDirectories", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
