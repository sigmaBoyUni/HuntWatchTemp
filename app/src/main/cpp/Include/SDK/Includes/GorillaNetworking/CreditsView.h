#pragma once
#include <BNMIncludes.hpp>

namespace GorillaNetworking {
	class CreditsView : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaNetworking", "CreditsView", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: GorillaNetworking.CreditsSection[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T creditsSections() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("creditsSections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.CreditsSection[] */
		void set_creditsSections(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("creditsSections");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T pageSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pageSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_pageSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pageSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T currentPage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentPage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_currentPage(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentPage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T PlayFabKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayFabKey");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_PlayFabKey(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PlayFabKey");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_TotalPages() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalPages", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T PagesPerSection(BNM::IL2CPP::Il2CppObject* section) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PagesPerSection", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](section);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T PageOfSection(BNM::IL2CPP::Il2CppObject* section, int page) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PageOfSection", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](section, page);
		}
		/* @brief Orig Type: System.ValueTuple`2<GorillaNetworking.CreditsSection,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T GetPageEntries(int page) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPageEntries", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](page);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessButtonPress(BNM::IL2CPP::Il2CppObject* buttonPressed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessButtonPress", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonPressed);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetScreenText() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetScreenText", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetPage(int page) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPage", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](page);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_TotalPagesb__5_0(BNM::IL2CPP::Il2CppObject* section) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<get_TotalPages>b__5_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](section);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Startb__6_0(BNM::Structures::Mono::String* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__6_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
