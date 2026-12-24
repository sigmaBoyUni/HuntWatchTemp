#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		struct SerializationData
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "SerializationData", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			static BNM::Structures::Mono::String* PrefabModificationsReferencedUnityObjectsFieldName;
			static BNM::Structures::Mono::String* PrefabModificationsFieldName;
			static BNM::Structures::Mono::String* PrefabFieldName;
			BNM::IL2CPP::Il2CppObject* SerializedFormat;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* SerializedBytes;
			void* /*GENERICTYPE*/ ReferencedUnityObjects;
			BNM::Structures::Mono::String* SerializedBytesString;
			BNM::UnityEngine::Object* Prefab;
			void* /*GENERICTYPE*/ PrefabModificationsReferencedUnityObjects;
			void* /*GENERICTYPE*/ PrefabModifications;
			void* /*GENERICTYPE*/ SerializationNodes;
			
			
		};
	}
}
