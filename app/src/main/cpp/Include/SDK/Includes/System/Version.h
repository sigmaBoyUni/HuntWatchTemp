#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Version : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Version", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _Major() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Major");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__Major(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_Major");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _Minor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Minor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__Minor(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_Minor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _Build() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Build");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__Build(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_Build");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _Revision() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Revision");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__Revision(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_Revision");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Major() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Major", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Minor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Minor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Build() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Build", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Revision() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Revision", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CompareTo(BNM::IL2CPP::Il2CppObject* version) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CompareTo_1(System::Version* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_1(System::Version* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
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
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString_1(int fieldCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldCount);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryFormat(void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, charsWritten);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryFormat_1(void* /*GENERICTYPE*/ destination, int fieldCount, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormat", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, fieldCount, charsWritten);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_ISpanFormattable_TryFormat(void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ISpanFormattable.TryFormat", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, charsWritten, format, provider);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_DefaultFormatFieldCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultFormatFieldCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ToCachedStringBuilder(int fieldCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCachedStringBuilder", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldCount);
		}
		/* @brief Orig Type: System.Version */
		template <typename T = System::Version*> static T Parse(BNM::Structures::Mono::String* input) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
			return __bnm__method__(input);
		}
		/* @brief Orig Type: System.Version */
		template <typename T = System::Version*> static T ParseVersion(void* /*GENERICTYPE*/ input, bool throwOnFailure) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseVersion", 2);
			return __bnm__method__(input, throwOnFailure);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseComponent(void* /*GENERICTYPE*/ component, BNM::Structures::Mono::String* componentName, bool throwOnFailure, BNM::IL2CPP::Il2CppObject** parsedComponent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseComponent", 4);
			return __bnm__method__(component, componentName, throwOnFailure, parsedComponent);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Equality(System::Version* v1, System::Version* v2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
			return __bnm__method__(v1, v2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Inequality(System::Version* v1, System::Version* v2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
			return __bnm__method__(v1, v2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_LessThan(System::Version* v1, System::Version* v2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_LessThan", 2);
			return __bnm__method__(v1, v2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_LessThanOrEqual(System::Version* v1, System::Version* v2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_LessThanOrEqual", 2);
			return __bnm__method__(v1, v2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_GreaterThan(System::Version* v1, System::Version* v2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_GreaterThan", 2);
			return __bnm__method__(v1, v2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_GreaterThanOrEqual(System::Version* v1, System::Version* v2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_GreaterThanOrEqual", 2);
			return __bnm__method__(v1, v2);
		}
		
	};
}
