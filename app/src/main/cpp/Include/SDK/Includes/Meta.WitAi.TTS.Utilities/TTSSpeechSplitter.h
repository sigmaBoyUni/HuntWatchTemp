#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Utilities {
				class TTSSpeechSplitter : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Utilities", "TTSSpeechSplitter", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T MaxTextLength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxTextLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_MaxTextLength(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxTextLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Text.RegularExpressions.Regex */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _cleaner() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cleaner");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Text.RegularExpressions.Regex */
					void set__cleaner(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cleaner");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Text.RegularExpressions.Regex */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _sentenceSplitter() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sentenceSplitter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Text.RegularExpressions.Regex */
					void set__sentenceSplitter(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sentenceSplitter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Text.RegularExpressions.Regex */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _wordSplitter() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wordSplitter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Text.RegularExpressions.Regex */
					void set__wordSplitter(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_wordSplitter");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPreprocessTTS(BNM::IL2CPP::Il2CppObject* speaker, void* /*GENERICTYPE*/ phrases) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreprocessTTS", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, phrases);
					}
					
				};
			}
		}
	}
}
