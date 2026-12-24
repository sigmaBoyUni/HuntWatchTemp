#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class TextAreaAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "TextAreaAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T minLines() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minLines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_minLines(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("minLines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxLines() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxLines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxLines(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxLines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
