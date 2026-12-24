#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		class FileSelector : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Ionic", "FileSelector", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Ionic.SelectionCriterion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _Criterion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Criterion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Ionic.SelectionCriterion */
			void set__Criterion(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_Criterion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $TraverseReparsePoints$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TraverseReparsePoints$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$TraverseReparsePoints$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$TraverseReparsePoints$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T $$f__switch$map0() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$f__switch$map0");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
			static void set_$$f__switch$map0(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$f__switch$map0");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SelectionCriteria() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectionCriteria", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SelectionCriteria(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SelectionCriteria", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_TraverseReparsePoints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TraverseReparsePoints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TraverseReparsePoints(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TraverseReparsePoints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NormalizeCriteriaExpression(BNM::Structures::Mono::String* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizeCriteriaExpression", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: Pathfinding.Ionic.SelectionCriterion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _ParseCriterion(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_ParseCriterion", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Evaluate(BNM::Structures::Mono::String* filename) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SelectorTrace(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectorTrace", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, args);
			}
			/* @brief Orig Type: System.Collections.Generic.ICollection`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T SelectFiles(BNM::Structures::Mono::String* directory) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectFiles", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](directory);
			}
			/* @brief Orig Type: System.Collections.ObjectModel.ReadOnlyCollection`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T SelectFiles_1(BNM::Structures::Mono::String* directory, bool recurseDirectories) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectFiles", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](directory, recurseDirectories);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Evaluate_1(BNM::IL2CPP::Il2CppObject* entry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Evaluate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
			}
			/* @brief Orig Type: System.Collections.Generic.ICollection`1<Pathfinding.Ionic.Zip.ZipEntry> */
			template <typename T = void* /*GENERICTYPE*/> T SelectEntries(BNM::IL2CPP::Il2CppObject* zip) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectEntries", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](zip);
			}
			/* @brief Orig Type: System.Collections.Generic.ICollection`1<Pathfinding.Ionic.Zip.ZipEntry> */
			template <typename T = void* /*GENERICTYPE*/> T SelectEntries_1(BNM::IL2CPP::Il2CppObject* zip, BNM::Structures::Mono::String* directoryPathInArchive) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectEntries", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](zip, directoryPathInArchive);
			}
			
		};
	}
}
