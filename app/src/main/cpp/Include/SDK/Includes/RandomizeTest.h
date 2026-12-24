#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RandomizeTest : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RandomizeTest", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T testList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
		void set_testList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("testList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T testListArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testListArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_testListArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("testListArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T randomIterator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("randomIterator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_randomIterator(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("randomIterator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T tempRandIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempRandIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_tempRandIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tempRandIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T tempRandValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempRandValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_tempRandValue(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tempRandValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RandomizeList(BNM::IL2CPP::Il2CppObject* listToRandomize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RandomizeList", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listToRandomize);
		}
		
	};
}
