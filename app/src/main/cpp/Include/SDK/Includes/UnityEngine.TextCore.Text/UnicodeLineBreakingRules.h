#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class UnicodeLineBreakingRules : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "UnicodeLineBreakingRules", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.TextCore.Text.UnicodeLineBreakingRules */
				template <typename T = UnityEngine::TextCore::Text::UnicodeLineBreakingRules*> static T s_Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.UnicodeLineBreakingRules */
				static void set_s_Instance(UnityEngine::TextCore::Text::UnicodeLineBreakingRules* value) {
					static BNM::Field<UnityEngine::TextCore::Text::UnicodeLineBreakingRules*> __bnm__field__ = StaticClass().GetField("s_Instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UnicodeLineBreakingRules() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnicodeLineBreakingRules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextAsset */
				void set_m_UnicodeLineBreakingRules(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UnicodeLineBreakingRules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeadingCharacters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeadingCharacters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextAsset */
				void set_m_LeadingCharacters(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeadingCharacters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextAsset */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FollowingCharacters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FollowingCharacters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextAsset */
				void set_m_FollowingCharacters(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FollowingCharacters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_UseModernHangulLineBreakingRules() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseModernHangulLineBreakingRules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_UseModernHangulLineBreakingRules(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseModernHangulLineBreakingRules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> static T s_LeadingCharactersLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_LeadingCharactersLookup");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				static void set_s_LeadingCharactersLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_LeadingCharactersLookup");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> static T s_FollowingCharactersLookup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FollowingCharactersLookup");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				static void set_s_FollowingCharactersLookup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_FollowingCharactersLookup");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> T get_leadingCharactersLookup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leadingCharactersLookup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> T get_followingCharactersLookup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_followingCharactersLookup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T LoadLineBreakingRules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadLineBreakingRules", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.UInt32> */
				template <typename T = void* /*GENERICTYPE*/> static T GetCharacters(BNM::IL2CPP::Il2CppObject* file) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacters", 1);
					return __bnm__method__(file);
				}
				
			};
		}
	}
}
