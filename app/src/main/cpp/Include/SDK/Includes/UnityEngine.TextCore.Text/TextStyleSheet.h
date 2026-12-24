#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class TextStyleSheet : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextStyleSheet", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.TextStyle> */
				template <typename T = void* /*GENERICTYPE*/> T m_StyleList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StyleList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.TextStyle> */
				void set_m_StyleList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StyleList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.TextCore.Text.TextStyle> */
				template <typename T = void* /*GENERICTYPE*/> T m_StyleLookupDictionary() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StyleLookupDictionary");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.TextCore.Text.TextStyle> */
				void set_m_StyleLookupDictionary(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StyleLookupDictionary");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.TextCore.Text.TextStyle> */
				template <typename T = void* /*GENERICTYPE*/> T get_styles() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styles", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextStyle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStyle(int hashCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashCode);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.TextStyle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStyle_1(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RefreshStyles() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshStyles", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LoadStyleDictionaryInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadStyleDictionaryInternal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
