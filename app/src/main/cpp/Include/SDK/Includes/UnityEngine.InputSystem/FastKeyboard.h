#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class FastKeyboard : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "FastKeyboard", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T metadata() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("metadata");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_metadata(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("metadata");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AnyKeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardanyKey(BNM::IL2CPP::Il2CppObject* kAnyKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardanyKey", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kAnyKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardescape(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardescape", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardspace(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardspace", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardenter(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardenter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardtab(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardtab", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardbackquote(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardbackquote", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardquote(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardquote", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardsemicolon(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardsemicolon", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardcomma(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardcomma", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardperiod(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardperiod", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardslash(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardslash", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardbackslash(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardbackslash", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardleftBracket(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardleftBracket", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardrightBracket(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardrightBracket", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardminus(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardminus", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardequals(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardequals", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardupArrow(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardupArrow", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboarddownArrow(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboarddownArrow", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardleftArrow(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardleftArrow", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardrightArrow(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardrightArrow", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboarda(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboarda", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardb(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardb", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardc(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardc", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardd(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardd", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboarde(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboarde", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardg(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardg", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardh(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardh", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardi(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardi", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardj(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardj", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardk(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardk", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardl(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardl", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardm(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardm", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardn(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardn", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardo(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardp(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardp", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardq(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardq", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardr(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardr", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboards(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboards", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardt(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardt", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardu(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardu", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardv(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardv", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardw(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardw", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardx(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardx", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardy(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardz(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardz", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboard1(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboard1", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboard2(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboard2", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboard3(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboard3", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboard4(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboard4", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboard5(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboard5", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboard6(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboard6", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboard7(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboard7", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboard8(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboard8", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboard9(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboard9", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboard0(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboard0", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardleftShift(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardleftShift", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardrightShift(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardrightShift", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DiscreteButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardshift(BNM::IL2CPP::Il2CppObject* kDiscreteButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardshift", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDiscreteButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardleftAlt(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardleftAlt", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardrightAlt(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardrightAlt", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DiscreteButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardalt(BNM::IL2CPP::Il2CppObject* kDiscreteButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardalt", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDiscreteButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardleftCtrl(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardleftCtrl", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardrightCtrl(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardrightCtrl", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DiscreteButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardctrl(BNM::IL2CPP::Il2CppObject* kDiscreteButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardctrl", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kDiscreteButtonLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardleftMeta(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardleftMeta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardrightMeta(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardrightMeta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardcontextMenu(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardcontextMenu", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardbackspace(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardbackspace", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardpageDown(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardpageDown", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardpageUp(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardpageUp", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardhome(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardhome", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardend(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardend", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardinsert(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardinsert", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboarddelete(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboarddelete", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardcapsLock(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardcapsLock", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumLock(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumLock", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardprintScreen(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardprintScreen", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardscrollLock(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardscrollLock", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardpause(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardpause", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpadEnter(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpadEnter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpadDivide(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpadDivide", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpadMultiply(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpadMultiply", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpadPlus(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpadPlus", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpadMinus(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpadMinus", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpadPeriod(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpadPeriod", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpadEquals(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpadEquals", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpad1(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpad1", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpad2(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpad2", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpad3(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpad3", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpad4(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpad4", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpad5(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpad5", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpad6(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpad6", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpad7(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpad7", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpad8(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpad8", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpad9(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpad9", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardnumpad0(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardnumpad0", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf1(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf1", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf2(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf2", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf3(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf3", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf4(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf4", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf5(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf5", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf6(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf6", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf7(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf7", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf8(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf8", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf9(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf9", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf10(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf10", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf11(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf11", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardf12(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardf12", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardOEM1(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardOEM1", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardOEM2(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardOEM2", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardOEM3(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardOEM3", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardOEM4(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardOEM4", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.KeyControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardOEM5(BNM::IL2CPP::Il2CppObject* kKeyLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardOEM5", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kKeyLayout, parent);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize_ctrlKeyboardIMESelected(BNM::IL2CPP::Il2CppObject* kButtonLayout, BNM::IL2CPP::Il2CppObject* parent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize_ctrlKeyboardIMESelected", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kButtonLayout, parent);
			}
			
		};
	}
}
