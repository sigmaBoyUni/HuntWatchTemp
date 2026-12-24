#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class RegexCode : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexCode", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Onerep() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Onerep");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Onerep(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Onerep");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Notonerep() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Notonerep");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Notonerep(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Notonerep");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Setrep() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Setrep");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Setrep(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Setrep");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Oneloop() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Oneloop");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Oneloop(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Oneloop");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Notoneloop() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Notoneloop");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Notoneloop(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Notoneloop");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Setloop() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Setloop");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Setloop(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Setloop");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Onelazy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Onelazy");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Onelazy(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Onelazy");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Notonelazy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Notonelazy");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Notonelazy(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Notonelazy");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Setlazy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Setlazy");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Setlazy(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Setlazy");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T One() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("One");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_One(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("One");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Notone() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Notone");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Notone(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Notone");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Set() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Set");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Set(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Set");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Multi() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Multi");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Multi(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Multi");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Ref() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ref");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Ref(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Ref");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Bol() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Bol");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Bol(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Bol");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Eol() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Eol");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Eol(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Eol");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Boundary() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Boundary");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Boundary(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Boundary");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Nonboundary() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Nonboundary");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Nonboundary(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Nonboundary");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Beginning() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Beginning");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Beginning(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Beginning");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Start() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Start");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Start(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Start");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T EndZ() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EndZ");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_EndZ(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EndZ");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T End() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("End");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_End(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("End");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Nothing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Nothing");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Nothing(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Nothing");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Lazybranch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Lazybranch");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Lazybranch(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Lazybranch");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Branchmark() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Branchmark");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Branchmark(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Branchmark");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Lazybranchmark() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Lazybranchmark");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Lazybranchmark(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Lazybranchmark");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Nullcount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Nullcount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Nullcount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Nullcount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Setcount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Setcount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Setcount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Setcount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Branchcount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Branchcount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Branchcount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Branchcount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Lazybranchcount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Lazybranchcount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Lazybranchcount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Lazybranchcount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Nullmark() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Nullmark");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Nullmark(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Nullmark");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Setmark() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Setmark");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Setmark(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Setmark");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Capturemark() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Capturemark");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Capturemark(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Capturemark");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Getmark() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Getmark");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Getmark(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Getmark");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Setjump() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Setjump");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Setjump(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Setjump");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Backjump() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Backjump");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Backjump(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Backjump");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Forejump() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Forejump");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Forejump(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Forejump");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Testref() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Testref");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Testref(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Testref");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Goto() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Goto");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Goto(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Goto");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Prune() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Prune");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Prune(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Prune");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Stop() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Stop");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Stop(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Stop");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ECMABoundary() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ECMABoundary");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ECMABoundary(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ECMABoundary");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NonECMABoundary() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NonECMABoundary");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NonECMABoundary(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NonECMABoundary");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Mask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Mask");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Mask(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Mask");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Rtl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Rtl");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Rtl(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Rtl");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Back() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Back");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Back(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Back");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Back2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Back2");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Back2(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Back2");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Ci() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ci");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Ci(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Ci");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Codes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Codes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_Codes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Codes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Strings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Strings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set_Strings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Strings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TrackCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TrackCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_TrackCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TrackCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Caps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Caps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				void set_Caps(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Caps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CapSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CapSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_CapSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CapSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Text.RegularExpressions.RegexPrefix> */
				template <typename T = void* /*GENERICTYPE*/> T FCPrefix() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FCPrefix");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Text.RegularExpressions.RegexPrefix> */
				void set_FCPrefix(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FCPrefix");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexBoyerMoore */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BMPrefix() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BMPrefix");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexBoyerMoore */
				void set_BMPrefix(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BMPrefix");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Anchors() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Anchors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_Anchors(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Anchors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RightToLeft() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RightToLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_RightToLeft(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RightToLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T OpcodeBacktracks(int Op) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpcodeBacktracks", 1);
					return __bnm__method__(Op);
				}
				
			};
		}
	}
}
